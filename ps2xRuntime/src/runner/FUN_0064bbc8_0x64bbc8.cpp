#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0064bbc8
// Address: 0x64bbc8 - 0x64c350
void FUN_0064bbc8_0x64bbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064bbc8_0x64bbc8");
#endif

    switch (ctx->pc) {
        case 0x64bc08u: goto label_64bc08;
        case 0x64bc44u: goto label_64bc44;
        case 0x64bc60u: goto label_64bc60;
        case 0x64bc7cu: goto label_64bc7c;
        case 0x64bc90u: goto label_64bc90;
        case 0x64bca0u: goto label_64bca0;
        case 0x64bcbcu: goto label_64bcbc;
        case 0x64bd84u: goto label_64bd84;
        case 0x64bda8u: goto label_64bda8;
        case 0x64bde0u: goto label_64bde0;
        case 0x64bec4u: goto label_64bec4;
        case 0x64bedcu: goto label_64bedc;
        case 0x64befcu: goto label_64befc;
        case 0x64bf20u: goto label_64bf20;
        case 0x64bf38u: goto label_64bf38;
        case 0x64bf4cu: goto label_64bf4c;
        case 0x64bfd8u: goto label_64bfd8;
        case 0x64c0b0u: goto label_64c0b0;
        case 0x64c150u: goto label_64c150;
        case 0x64c1b0u: goto label_64c1b0;
        case 0x64c1e0u: goto label_64c1e0;
        case 0x64c2acu: goto label_64c2ac;
        default: break;
    }

    ctx->pc = 0x64bbc8u;

    // 0x64bbc8: 0x27bdf5e0  addiu       $sp, $sp, -0xA20
    ctx->pc = 0x64bbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964704));
    // 0x64bbcc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64bbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64bbd0: 0x7fbe0990  sq          $fp, 0x990($sp)
    ctx->pc = 0x64bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2448), GPR_VEC(ctx, 30));
    // 0x64bbd4: 0x24a56a18  addiu       $a1, $a1, 0x6A18
    ctx->pc = 0x64bbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27160));
    // 0x64bbd8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x64bbd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bbdc: 0x7fb10a00  sq          $s1, 0xA00($sp)
    ctx->pc = 0x64bbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2560), GPR_VEC(ctx, 17));
    // 0x64bbe0: 0x7fb00a10  sq          $s0, 0xA10($sp)
    ctx->pc = 0x64bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2576), GPR_VEC(ctx, 16));
    // 0x64bbe4: 0x7fb209f0  sq          $s2, 0x9F0($sp)
    ctx->pc = 0x64bbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2544), GPR_VEC(ctx, 18));
    // 0x64bbe8: 0x7fb309e0  sq          $s3, 0x9E0($sp)
    ctx->pc = 0x64bbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2528), GPR_VEC(ctx, 19));
    // 0x64bbec: 0x7fb409d0  sq          $s4, 0x9D0($sp)
    ctx->pc = 0x64bbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2512), GPR_VEC(ctx, 20));
    // 0x64bbf0: 0x7fb509c0  sq          $s5, 0x9C0($sp)
    ctx->pc = 0x64bbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2496), GPR_VEC(ctx, 21));
    // 0x64bbf4: 0x7fb609b0  sq          $s6, 0x9B0($sp)
    ctx->pc = 0x64bbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2480), GPR_VEC(ctx, 22));
    // 0x64bbf8: 0x7fb709a0  sq          $s7, 0x9A0($sp)
    ctx->pc = 0x64bbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2464), GPR_VEC(ctx, 23));
    // 0x64bbfc: 0xffbf0980  sd          $ra, 0x980($sp)
    ctx->pc = 0x64bbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2432), GPR_U64(ctx, 31));
    // 0x64bc00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64BC00u;
    SET_GPR_U32(ctx, 31, 0x64BC08u);
    ctx->pc = 0x64BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BC00u;
    // 0x64bc04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64BC00u, 0x64BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BC08u;
label_64bc08:
    // 0x64bc08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64bc08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc0c: 0x162000b3  bnez        $s1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x64BC0Cu;
    {
        const bool branch_taken_0x64bc0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BC0Cu;
        // 0x64bc10: 0xafa00930  sw          $zero, 0x930($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bc0c) {
            ctx->pc = 0x64BEDCu;
            goto label_64bedc;
        }
    }
    ctx->pc = 0x64BC14u;
    // 0x64bc14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64bc18: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64bc1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64bc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64bc20: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x64bc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x64bc24: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x64bc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x64bc28: 0x24a56a30  addiu       $a1, $a1, 0x6A30
    ctx->pc = 0x64bc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27184));
    // 0x64bc2c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x64bc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x64bc30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64bc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc34: 0xa7a00094  sh          $zero, 0x94($sp)
    ctx->pc = 0x64bc34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x64bc38: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x64bc38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64BC3Cu;
    SET_GPR_U32(ctx, 31, 0x64BC44u);
    ctx->pc = 0x64BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BC3Cu;
    // 0x64bc40: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64BC3Cu, 0x64BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BC44u;
label_64bc44:
    // 0x64bc44: 0x27b003d0  addiu       $s0, $sp, 0x3D0
    ctx->pc = 0x64bc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x64bc48: 0x240501f8  addiu       $a1, $zero, 0x1F8
    ctx->pc = 0x64bc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 504));
    // 0x64bc4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc50: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x64bc50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64bc54: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x64bc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64bc58: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64BC58u;
    SET_GPR_U32(ctx, 31, 0x64BC60u);
    ctx->pc = 0x64BC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BC58u;
    // 0x64bc5c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64BC58u, 0x64BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BC60u;
label_64bc60:
    // 0x64bc60: 0x27a20890  addiu       $v0, $sp, 0x890
    ctx->pc = 0x64bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2192));
    // 0x64bc64: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x64bc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x64bc68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64bc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64bc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc70: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x64bc70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64bc74: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64BC74u;
    SET_GPR_U32(ctx, 31, 0x64BC7Cu);
    ctx->pc = 0x64BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BC74u;
    // 0x64bc78: 0xafa20958  sw          $v0, 0x958($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64BC74u, 0x64BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BC7Cu;
label_64bc7c:
    // 0x64bc7c: 0x27a40790  addiu       $a0, $sp, 0x790
    ctx->pc = 0x64bc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1936));
    // 0x64bc80: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x64bc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x64bc84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64bc84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bc88: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64BC88u;
    SET_GPR_U32(ctx, 31, 0x64BC90u);
    ctx->pc = 0x64BC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BC88u;
    // 0x64bc8c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64BC88u, 0x64BC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BC90u;
label_64bc90:
    // 0x64bc90: 0x1620007b  bnez        $s1, . + 4 + (0x7B << 2)
    ctx->pc = 0x64BC90u;
    {
        const bool branch_taken_0x64bc90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BC90u;
        // 0x64bc94: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bc90) {
            ctx->pc = 0x64BE80u;
            goto label_64be80;
        }
    }
    ctx->pc = 0x64BC98u;
    // 0x64bc98: 0x27b60914  addiu       $s6, $sp, 0x914
    ctx->pc = 0x64bc98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 2324));
    // 0x64bc9c: 0x24170018  addiu       $s7, $zero, 0x18
    ctx->pc = 0x64bc9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_64bca0:
    // 0x64bca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bca4: 0x24456a88  addiu       $a1, $v0, 0x6A88
    ctx->pc = 0x64bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27272));
    // 0x64bca8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x64bca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x64bcac: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x64bcacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bcb0: 0x27a80918  addiu       $t0, $sp, 0x918
    ctx->pc = 0x64bcb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2328));
    // 0x64bcb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64BCB4u;
    SET_GPR_U32(ctx, 31, 0x64BCBCu);
    ctx->pc = 0x64BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BCB4u;
    // 0x64bcb8: 0x27a9091c  addiu       $t1, $sp, 0x91C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64BCB4u, 0x64BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BCBCu;
label_64bcbc:
    // 0x64bcbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64bcbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bcc0: 0x1620006f  bnez        $s1, . + 4 + (0x6F << 2)
    ctx->pc = 0x64BCC0u;
    {
        const bool branch_taken_0x64bcc0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BCC0u;
        // 0x64bcc4: 0x8fa20918  lw          $v0, 0x918($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bcc0) {
            ctx->pc = 0x64BE80u;
            goto label_64be80;
        }
    }
    ctx->pc = 0x64BCC8u;
    // 0x64bcc8: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x64bcc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64bccc: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x64BCCCu;
    {
        const bool branch_taken_0x64bccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BCCCu;
        // 0x64bcd0: 0x27a300ac  addiu       $v1, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bccc) {
            ctx->pc = 0x64BE78u;
            goto label_64be78;
        }
    }
    ctx->pc = 0x64BCD4u;
    // 0x64bcd4: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x64bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x64bcd8: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x64bcd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x64bcdc: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x64bcdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x64bce0: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x64bce0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x64bce4: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x64bce4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x64bce8: 0x27ab00c4  addiu       $t3, $sp, 0xC4
    ctx->pc = 0x64bce8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x64bcec: 0x8fb40914  lw          $s4, 0x914($sp)
    ctx->pc = 0x64bcecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2324)));
    // 0x64bcf0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x64bcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x64bcf4: 0x27b100dc  addiu       $s1, $sp, 0xDC
    ctx->pc = 0x64bcf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x64bcf8: 0x27b500a0  addiu       $s5, $sp, 0xA0
    ctx->pc = 0x64bcf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x64bcfc: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x64bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x64bd00: 0x27ac00c8  addiu       $t4, $sp, 0xC8
    ctx->pc = 0x64bd00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x64bd04: 0x27ad00cc  addiu       $t5, $sp, 0xCC
    ctx->pc = 0x64bd04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x64bd08: 0x27ae00d0  addiu       $t6, $sp, 0xD0
    ctx->pc = 0x64bd08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x64bd0c: 0x27af00d4  addiu       $t7, $sp, 0xD4
    ctx->pc = 0x64bd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x64bd10: 0x27b000d8  addiu       $s0, $sp, 0xD8
    ctx->pc = 0x64bd10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x64bd14: 0x27b200e0  addiu       $s2, $sp, 0xE0
    ctx->pc = 0x64bd14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x64bd18: 0x27b30910  addiu       $s3, $sp, 0x910
    ctx->pc = 0x64bd18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 2320));
    // 0x64bd1c: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x64bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x64bd20: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x64bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x64bd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64bd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bd28: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x64bd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x64bd2c: 0x24656ac8  addiu       $a1, $v1, 0x6AC8
    ctx->pc = 0x64bd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 27336));
    // 0x64bd30: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x64bd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x64bd34: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x64bd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bd38: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x64bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x64bd3c: 0x27a70920  addiu       $a3, $sp, 0x920
    ctx->pc = 0x64bd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2336));
    // 0x64bd40: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x64bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x64bd44: 0x27a80924  addiu       $t0, $sp, 0x924
    ctx->pc = 0x64bd44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2340));
    // 0x64bd48: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x64bd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x64bd4c: 0x27a90928  addiu       $t1, $sp, 0x928
    ctx->pc = 0x64bd4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2344));
    // 0x64bd50: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x64bd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x64bd54: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x64bd54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bd58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64bd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64bd5c: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x64bd5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x64bd60: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x64bd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x64bd64: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x64bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x64bd68: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x64bd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x64bd6c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x64bd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x64bd70: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x64bd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x64bd74: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x64bd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x64bd78: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x64bd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x64bd7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64BD7Cu;
    SET_GPR_U32(ctx, 31, 0x64BD84u);
    ctx->pc = 0x64BD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BD7Cu;
    // 0x64bd80: 0xafb40080  sw          $s4, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64BD7Cu, 0x64BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BD84u;
label_64bd84:
    // 0x64bd84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64bd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bd88: 0x1620003d  bnez        $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x64BD88u;
    {
        const bool branch_taken_0x64bd88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BD88u;
        // 0x64bd8c: 0x8fa40920  lw          $a0, 0x920($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bd88) {
            ctx->pc = 0x64BE80u;
            goto label_64be80;
        }
    }
    ctx->pc = 0x64BD90u;
    // 0x64bd90: 0x8fa50918  lw          $a1, 0x918($sp)
    ctx->pc = 0x64bd90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2328)));
    // 0x64bd94: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64BD94u;
    {
        const bool branch_taken_0x64bd94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x64BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BD94u;
        // 0x64bd98: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bd94) {
            ctx->pc = 0x64BDACu;
            goto label_64bdac;
        }
    }
    ctx->pc = 0x64BD9Cu;
    // 0x64bd9c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x64bd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64bda0: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x64BDA0u;
    SET_GPR_U32(ctx, 31, 0x64BDA8u);
    ctx->pc = 0x64BDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BDA0u;
    // 0x64bda4: 0x24070063  addiu       $a3, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x64BDA0u, 0x64BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BDA8u;
label_64bda8:
    // 0x64bda8: 0xafa20924  sw          $v0, 0x924($sp)
    ctx->pc = 0x64bda8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2340), GPR_U32(ctx, 2));
label_64bdac:
    // 0x64bdac: 0x8fa30918  lw          $v1, 0x918($sp)
    ctx->pc = 0x64bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2328)));
    // 0x64bdb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64bdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bdb4: 0x8fa2091c  lw          $v0, 0x91C($sp)
    ctx->pc = 0x64bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2332)));
    // 0x64bdb8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64bdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64bdbc: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x64bdbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64bdc0: 0x8fa50914  lw          $a1, 0x914($sp)
    ctx->pc = 0x64bdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2324)));
    // 0x64bdc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x64bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x64bdc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64bdcc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64bdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64bdd0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x64bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x64bdd4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x64bdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x64bdd8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64BDD8u;
    SET_GPR_U32(ctx, 31, 0x64BDE0u);
    ctx->pc = 0x64BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BDD8u;
    // 0x64bddc: 0x8fa50920  lw          $a1, 0x920($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64BDD8u, 0x64BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BDE0u;
label_64bde0:
    // 0x64bde0: 0x8fa50918  lw          $a1, 0x918($sp)
    ctx->pc = 0x64bde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2328)));
    // 0x64bde4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x64bde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64bde8: 0x8fa4091c  lw          $a0, 0x91C($sp)
    ctx->pc = 0x64bde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2332)));
    // 0x64bdec: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x64bdecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64bdf0: 0xb72818  mult        $a1, $a1, $s7
    ctx->pc = 0x64bdf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x64bdf4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x64bdf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64bdf8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x64bdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x64bdfc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x64bdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x64be00: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x64be00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x64be04: 0xac6200f0  sw          $v0, 0xF0($v1)
    ctx->pc = 0x64be04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 2));
    // 0x64be08: 0x8fa40918  lw          $a0, 0x918($sp)
    ctx->pc = 0x64be08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2328)));
    // 0x64be0c: 0x8fa2091c  lw          $v0, 0x91C($sp)
    ctx->pc = 0x64be0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2332)));
    // 0x64be10: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x64be10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x64be14: 0x93a50924  lbu         $a1, 0x924($sp)
    ctx->pc = 0x64be14u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2340)));
    // 0x64be18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64be18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64be1c: 0x8fa40958  lw          $a0, 0x958($sp)
    ctx->pc = 0x64be1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2392)));
    // 0x64be20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64be20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64be24: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x64be24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x64be28: 0x8fa30918  lw          $v1, 0x918($sp)
    ctx->pc = 0x64be28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2328)));
    // 0x64be2c: 0x8fa2091c  lw          $v0, 0x91C($sp)
    ctx->pc = 0x64be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2332)));
    // 0x64be30: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x64be30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64be34: 0x97a40928  lhu         $a0, 0x928($sp)
    ctx->pc = 0x64be34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2344)));
    // 0x64be38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x64be38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x64be3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64be3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64be40: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64be40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64be44: 0x24420790  addiu       $v0, $v0, 0x790
    ctx->pc = 0x64be44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x64be48: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x64be48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x64be4c: 0x93a30910  lbu         $v1, 0x910($sp)
    ctx->pc = 0x64be4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2320)));
    // 0x64be50: 0x14680009  bne         $v1, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64BE50u;
    {
        const bool branch_taken_0x64be50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x64BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BE50u;
        // 0x64be54: 0x8fa30930  lw          $v1, 0x930($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64be50) {
            ctx->pc = 0x64BE78u;
            goto label_64be78;
        }
    }
    ctx->pc = 0x64BE58u;
    // 0x64be58: 0x8fa50914  lw          $a1, 0x914($sp)
    ctx->pc = 0x64be58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2324)));
    // 0x64be5c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x64be5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x64be60: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x64be60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x64be64: 0x8fa20930  lw          $v0, 0x930($sp)
    ctx->pc = 0x64be64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2352)));
    // 0x64be68: 0xac6506b0  sw          $a1, 0x6B0($v1)
    ctx->pc = 0x64be68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1712), GPR_U32(ctx, 5));
    // 0x64be6c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x64be6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64be70: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x64be70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x64be74: 0xafa40930  sw          $a0, 0x930($sp)
    ctx->pc = 0x64be74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2352), GPR_U32(ctx, 4));
label_64be78:
    // 0x64be78: 0x1220ff89  beqz        $s1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x64BE78u;
    {
        const bool branch_taken_0x64be78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BE78u;
        // 0x64be7c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64be78) {
            ctx->pc = 0x64BCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64bca0;
        }
    }
    ctx->pc = 0x64BE80u;
label_64be80:
    // 0x64be80: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64BE80u;
    {
        const bool branch_taken_0x64be80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BE80u;
        // 0x64be84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64be80) {
            ctx->pc = 0x64BEA4u;
            goto label_64bea4;
        }
    }
    ctx->pc = 0x64BE88u;
    // 0x64be88: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64be8c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64BE8Cu;
    {
        const bool branch_taken_0x64be8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BE8Cu;
        // 0x64be90: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64be8c) {
            ctx->pc = 0x64BEA4u;
            goto label_64bea4;
        }
    }
    ctx->pc = 0x64BE94u;
    // 0x64be94: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64BE94u;
    {
        const bool branch_taken_0x64be94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BE94u;
        // 0x64be98: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64be94) {
            ctx->pc = 0x64BEA4u;
            goto label_64bea4;
        }
    }
    ctx->pc = 0x64BE9Cu;
    // 0x64be9c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64BE9Cu;
    {
        const bool branch_taken_0x64be9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x64BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BE9Cu;
        // 0x64bea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64be9c) {
            ctx->pc = 0x64BEACu;
            goto label_64beac;
        }
    }
    ctx->pc = 0x64BEA4u;
label_64bea4:
    // 0x64bea4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64bea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64bea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64beac:
    // 0x64beac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64BEACu;
    {
        const bool branch_taken_0x64beac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BEACu;
        // 0x64beb0: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64beac) {
            ctx->pc = 0x64BECCu;
            goto label_64becc;
        }
    }
    ctx->pc = 0x64BEB4u;
    // 0x64beb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64BEB4u;
    {
        const bool branch_taken_0x64beb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BEB4u;
        // 0x64beb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64beb4) {
            ctx->pc = 0x64BEDCu;
            goto label_64bedc;
        }
    }
    ctx->pc = 0x64BEBCu;
    // 0x64bebc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64BEBCu;
    SET_GPR_U32(ctx, 31, 0x64BEC4u);
    ctx->pc = 0x64BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BEBCu;
    // 0x64bec0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64BEBCu, 0x64BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BEC4u;
label_64bec4:
    // 0x64bec4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64BEC4u;
    {
        const bool branch_taken_0x64bec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BEC4u;
        // 0x64bec8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bec4) {
            ctx->pc = 0x64BEDCu;
            goto label_64bedc;
        }
    }
    ctx->pc = 0x64BECCu;
label_64becc:
    // 0x64becc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64BECCu;
    {
        const bool branch_taken_0x64becc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64becc) {
            ctx->pc = 0x64BEDCu;
            goto label_64bedc;
        }
    }
    ctx->pc = 0x64BED4u;
    // 0x64bed4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64BED4u;
    SET_GPR_U32(ctx, 31, 0x64BEDCu);
    ctx->pc = 0x64BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BED4u;
    // 0x64bed8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64BED4u, 0x64BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BEDCu;
label_64bedc:
    // 0x64bedc: 0x1620010f  bnez        $s1, . + 4 + (0x10F << 2)
    ctx->pc = 0x64BEDCu;
    {
        const bool branch_taken_0x64bedc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BEDCu;
        // 0x64bee0: 0xa7a00912  sh          $zero, 0x912($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2322), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bedc) {
            ctx->pc = 0x64C31Cu;
            goto label_64c31c;
        }
    }
    ctx->pc = 0x64BEE4u;
    // 0x64bee4: 0x27a505d0  addiu       $a1, $sp, 0x5D0
    ctx->pc = 0x64bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1488));
    // 0x64bee8: 0x27a702f0  addiu       $a3, $sp, 0x2F0
    ctx->pc = 0x64bee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x64beec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x64beecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bef0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64bef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bef4: 0xc1993f8  jal         func_664FE0
    ctx->pc = 0x64BEF4u;
    SET_GPR_U32(ctx, 31, 0x64BEFCu);
    ctx->pc = 0x64BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BEF4u;
    // 0x64bef8: 0x27a80912  addiu       $t0, $sp, 0x912 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2322));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664FE0u, 0x64BEF4u, 0x64BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BEFCu;
label_64befc:
    // 0x64befc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64befcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bf00: 0x16200107  bnez        $s1, . + 4 + (0x107 << 2)
    ctx->pc = 0x64BF00u;
    {
        const bool branch_taken_0x64bf00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64BF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BF00u;
        // 0x64bf04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bf00) {
            ctx->pc = 0x64C320u;
            goto label_64c320;
        }
    }
    ctx->pc = 0x64BF08u;
    // 0x64bf08: 0x27a30890  addiu       $v1, $sp, 0x890
    ctx->pc = 0x64bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2192));
    // 0x64bf0c: 0xafa00934  sw          $zero, 0x934($sp)
    ctx->pc = 0x64bf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2356), GPR_U32(ctx, 0));
    // 0x64bf10: 0xafa00938  sw          $zero, 0x938($sp)
    ctx->pc = 0x64bf10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2360), GPR_U32(ctx, 0));
    // 0x64bf14: 0xafa30944  sw          $v1, 0x944($sp)
    ctx->pc = 0x64bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2372), GPR_U32(ctx, 3));
    // 0x64bf18: 0x8fa40938  lw          $a0, 0x938($sp)
    ctx->pc = 0x64bf18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2360)));
    // 0x64bf1c: 0x0  nop
    ctx->pc = 0x64bf1cu;
    // NOP
label_64bf20:
    // 0x64bf20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x64bf20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bf24: 0x3c190087  lui         $t9, 0x87
    ctx->pc = 0x64bf24u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)135 << 16));
    // 0x64bf28: 0x27399f38  addiu       $t9, $t9, -0x60C8
    ctx->pc = 0x64bf28u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4294942520));
    // 0x64bf2c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x64bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x64bf30: 0xafa4095c  sw          $a0, 0x95C($sp)
    ctx->pc = 0x64bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2396), GPR_U32(ctx, 4));
    // 0x64bf34: 0x0  nop
    ctx->pc = 0x64bf34u;
    // NOP
label_64bf38:
    // 0x64bf38: 0x7fb90970  sq          $t9, 0x970($sp)
    ctx->pc = 0x64bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2416), GPR_VEC(ctx, 25));
    // 0x64bf3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64bf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bf40: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x64bf40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bf44: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64BF44u;
    SET_GPR_U32(ctx, 31, 0x64BF4Cu);
    ctx->pc = 0x64BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64BF44u;
    // 0x64bf48: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64BF44u, 0x64BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64BF4Cu;
label_64bf4c:
    // 0x64bf4c: 0x7bb90970  lq          $t9, 0x970($sp)
    ctx->pc = 0x64bf4cu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 2416)));
    // 0x64bf50: 0xafa2092c  sw          $v0, 0x92C($sp)
    ctx->pc = 0x64bf50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2348), GPR_U32(ctx, 2));
    // 0x64bf54: 0x93220000  lbu         $v0, 0x0($t9)
    ctx->pc = 0x64bf54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x64bf58: 0x104000e4  beqz        $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x64BF58u;
    {
        const bool branch_taken_0x64bf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BF58u;
        // 0x64bf5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bf58) {
            ctx->pc = 0x64C2ECu;
            goto label_64c2ec;
        }
    }
    ctx->pc = 0x64BF60u;
    // 0x64bf60: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x64bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64bf64: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x64bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x64bf68: 0x262b018  mult        $s6, $s3, $v0
    ctx->pc = 0x64bf68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x64bf6c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x64bf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x64bf70: 0x2630018  mult        $zero, $s3, $v1
    ctx->pc = 0x64bf70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x64bf74: 0x24849e88  addiu       $a0, $a0, -0x6178
    ctx->pc = 0x64bf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942344));
    // 0x64bf78: 0x27a303d0  addiu       $v1, $sp, 0x3D0
    ctx->pc = 0x64bf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x64bf7c: 0xafa00960  sw          $zero, 0x960($sp)
    ctx->pc = 0x64bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2400), GPR_U32(ctx, 0));
    // 0x64bf80: 0xafa3093c  sw          $v1, 0x93C($sp)
    ctx->pc = 0x64bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2364), GPR_U32(ctx, 3));
    // 0x64bf84: 0x2dd1821  addu        $v1, $s6, $sp
    ctx->pc = 0x64bf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x64bf88: 0xafb60948  sw          $s6, 0x948($sp)
    ctx->pc = 0x64bf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2376), GPR_U32(ctx, 22));
    // 0x64bf8c: 0x1012  mflo        $v0
    ctx->pc = 0x64bf8cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x64bf90: 0x247403d0  addiu       $s4, $v1, 0x3D0
    ctx->pc = 0x64bf90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 976));
    // 0x64bf94: 0xafa2094c  sw          $v0, 0x94C($sp)
    ctx->pc = 0x64bf94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2380), GPR_U32(ctx, 2));
    // 0x64bf98: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x64bf98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64bf9c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x64bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64bfa0: 0x262a818  mult        $s5, $s3, $v0
    ctx->pc = 0x64bfa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x64bfa4: 0x27a20790  addiu       $v0, $sp, 0x790
    ctx->pc = 0x64bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1936));
    // 0x64bfa8: 0xafa20950  sw          $v0, 0x950($sp)
    ctx->pc = 0x64bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2384), GPR_U32(ctx, 2));
    // 0x64bfac: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x64bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x64bfb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64bfb4: 0x8fa40930  lw          $a0, 0x930($sp)
    ctx->pc = 0x64bfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2352)));
    // 0x64bfb8: 0xafa20940  sw          $v0, 0x940($sp)
    ctx->pc = 0x64bfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2368), GPR_U32(ctx, 2));
    // 0x64bfbc: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x64bfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x64bfc0: 0x8fa2094c  lw          $v0, 0x94C($sp)
    ctx->pc = 0x64bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2380)));
    // 0x64bfc4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x64bfc4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64bfc8: 0xafa30954  sw          $v1, 0x954($sp)
    ctx->pc = 0x64bfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2388), GPR_U32(ctx, 3));
    // 0x64bfcc: 0x8fa30950  lw          $v1, 0x950($sp)
    ctx->pc = 0x64bfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2384)));
    // 0x64bfd0: 0x43f021  addu        $fp, $v0, $v1
    ctx->pc = 0x64bfd0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64bfd4: 0x0  nop
    ctx->pc = 0x64bfd4u;
    // NOP
label_64bfd8:
    // 0x64bfd8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x64bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x64bfdc: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x64bfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64bfe0: 0x104400b5  beq         $v0, $a0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x64BFE0u;
    {
        const bool branch_taken_0x64bfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x64BFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BFE0u;
        // 0x64bfe4: 0x8fa30934  lw          $v1, 0x934($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bfe0) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64BFE8u;
    // 0x64bfe8: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x64bfe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x64bfec: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x64BFECu;
    {
        const bool branch_taken_0x64bfec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64BFECu;
        // 0x64bff0: 0x8fa40940  lw          $a0, 0x940($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64bfec) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64BFF4u;
    // 0x64bff4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x64bff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x64bff8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64bffc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x64bffcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c000: 0x8fa40938  lw          $a0, 0x938($sp)
    ctx->pc = 0x64c000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2360)));
    // 0x64c004: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64c008: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64c008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64c00c: 0x27c03  sra         $t7, $v0, 16
    ctx->pc = 0x64c00cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c010: 0x1e3182a  slt         $v1, $t7, $v1
    ctx->pc = 0x64c010u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64c014: 0x106000a8  beqz        $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x64C014u;
    {
        const bool branch_taken_0x64c014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C014u;
        // 0x64c018: 0xf1080  sll         $v0, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c014) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64C01Cu;
    // 0x64c01c: 0x562821  addu        $a1, $v0, $s6
    ctx->pc = 0x64c01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64c020: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x64c020u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c024: 0x8fa2093c  lw          $v0, 0x93C($sp)
    ctx->pc = 0x64c024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2364)));
    // 0x64c028: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x64c028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64c02c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x64c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64c030: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x64c030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64c034: 0x104300a0  beq         $v0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x64C034u;
    {
        const bool branch_taken_0x64c034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C034u;
        // 0x64c038: 0x8fa20944  lw          $v0, 0x944($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c034) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64C03Cu;
    // 0x64c03c: 0x1f51821  addu        $v1, $t7, $s5
    ctx->pc = 0x64c03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x64c040: 0x2152021  addu        $a0, $s0, $s5
    ctx->pc = 0x64c040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x64c044: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x64c044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c048: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x64c048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64c04c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x64c04cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64c050: 0x27a30890  addiu       $v1, $sp, 0x890
    ctx->pc = 0x64c050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2192));
    // 0x64c054: 0xafa30958  sw          $v1, 0x958($sp)
    ctx->pc = 0x64c054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2392), GPR_U32(ctx, 3));
    // 0x64c058: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x64c058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x64c05c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x64c05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c060: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x64c060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64c064: 0x14400094  bnez        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x64C064u;
    {
        const bool branch_taken_0x64c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C064u;
        // 0x64c068: 0x3a51821  addu        $v1, $sp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c064) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64C06Cu;
    // 0x64c06c: 0x8fa4092c  lw          $a0, 0x92C($sp)
    ctx->pc = 0x64c06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2348)));
    // 0x64c070: 0x8c6200f0  lw          $v0, 0xF0($v1)
    ctx->pc = 0x64c070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x64c074: 0x1444009d  bne         $v0, $a0, . + 4 + (0x9D << 2)
    ctx->pc = 0x64C074u;
    {
        const bool branch_taken_0x64c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x64C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C074u;
        // 0x64c078: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c074) {
            ctx->pc = 0x64C2ECu;
            goto label_64c2ec;
        }
    }
    ctx->pc = 0x64C07Cu;
    // 0x64c07c: 0x87a20912  lh          $v0, 0x912($sp)
    ctx->pc = 0x64c07cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 2322)));
    // 0x64c080: 0x58400025  blezl       $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x64C080u;
    {
        const bool branch_taken_0x64c080 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x64c080) {
            ctx->pc = 0x64C084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64C080u;
            // 0x64c084: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64C118u;
            goto label_64c118;
        }
    }
    ctx->pc = 0x64C088u;
    // 0x64c088: 0x8fad0960  lw          $t5, 0x960($sp)
    ctx->pc = 0x64c088u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2400)));
    // 0x64c08c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x64c08cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c090: 0x24180018  addiu       $t8, $zero, 0x18
    ctx->pc = 0x64c090u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x64c094: 0x27ab03d0  addiu       $t3, $sp, 0x3D0
    ctx->pc = 0x64c094u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x64c098: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x64c098u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c09c: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x64c09cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x64c0a0: 0x27a705d0  addiu       $a3, $sp, 0x5D0
    ctx->pc = 0x64c0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1488));
    // 0x64c0a4: 0x27a602f0  addiu       $a2, $sp, 0x2F0
    ctx->pc = 0x64c0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x64c0a8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x64c0a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x64c0ac: 0x0  nop
    ctx->pc = 0x64c0acu;
    // NOP
label_64c0b0:
    // 0x64c0b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x64c0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64c0b4: 0x2442ff02  addiu       $v0, $v0, -0xFE
    ctx->pc = 0x64c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967042));
    // 0x64c0b8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x64c0b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x64c0bc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x64C0BCu;
    {
        const bool branch_taken_0x64c0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C0BCu;
        // 0x64c0c0: 0x2782018  mult        $a0, $s3, $t8 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c0bc) {
            ctx->pc = 0x64C0F8u;
            goto label_64c0f8;
        }
    }
    ctx->pc = 0x64C0C4u;
    // 0x64c0c4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x64c0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64c0c8: 0x1a41021  addu        $v0, $t5, $a0
    ctx->pc = 0x64c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x64c0cc: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x64c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x64c0d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x64c0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c0d4: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x64C0D4u;
    {
        const bool branch_taken_0x64c0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x64C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C0D4u;
        // 0x64c0d8: 0x1441021  addu        $v0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c0d4) {
            ctx->pc = 0x64C0F0u;
            goto label_64c0f0;
        }
    }
    ctx->pc = 0x64C0DCu;
    // 0x64c0dc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c0e0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x64c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x64c0e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x64c0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c0e8: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64C0E8u;
    {
        const bool branch_taken_0x64c0e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x64C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C0E8u;
        // 0x64c0ec: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c0e8) {
            ctx->pc = 0x64C0FCu;
            goto label_64c0fc;
        }
    }
    ctx->pc = 0x64C0F0u;
label_64c0f0:
    // 0x64c0f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x64C0F0u;
    {
        const bool branch_taken_0x64c0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C0F0u;
        // 0x64c0f4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c0f0) {
            ctx->pc = 0x64C114u;
            goto label_64c114;
        }
    }
    ctx->pc = 0x64C0F8u;
label_64c0f8:
    // 0x64c0f8: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x64c0f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_64c0fc:
    // 0x64c0fc: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x64c0fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x64c100: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x64c100u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c104: 0x1324821  addu        $t1, $t1, $s2
    ctx->pc = 0x64c104u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x64c108: 0x4e102a  slt         $v0, $v0, $t6
    ctx->pc = 0x64c108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x64c10c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x64C10Cu;
    {
        const bool branch_taken_0x64c10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C10Cu;
        // 0x64c110: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c10c) {
            ctx->pc = 0x64C0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c0b0;
        }
    }
    ctx->pc = 0x64C114u;
label_64c114:
    // 0x64c114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64c114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64c118:
    // 0x64c118: 0x15820067  bne         $t4, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x64C118u;
    {
        const bool branch_taken_0x64c118 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C118u;
        // 0x64c11c: 0x8fa40930  lw          $a0, 0x930($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c118) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64C120u;
    // 0x64c120: 0x8fa20954  lw          $v0, 0x954($sp)
    ctx->pc = 0x64c120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2388)));
    // 0x64c124: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x64C124u;
    {
        const bool branch_taken_0x64c124 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x64C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C124u;
        // 0x64c128: 0x41c00  sll         $v1, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c124) {
            ctx->pc = 0x64C184u;
            goto label_64c184;
        }
    }
    ctx->pc = 0x64C12Cu;
    // 0x64c12c: 0x8fa40948  lw          $a0, 0x948($sp)
    ctx->pc = 0x64c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2376)));
    // 0x64c130: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x64c130u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x64c134: 0x8ee90000  lw          $t1, 0x0($s7)
    ctx->pc = 0x64c134u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x64c138: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x64c138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x64c13c: 0x1041021  addu        $v0, $t0, $a0
    ctx->pc = 0x64c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x64c140: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64c140u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x64c144: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x64c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x64c148: 0x27a406b0  addiu       $a0, $sp, 0x6B0
    ctx->pc = 0x64c148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1712));
    // 0x64c14c: 0x244703d0  addiu       $a3, $v0, 0x3D0
    ctx->pc = 0x64c14cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
label_64c150:
    // 0x64c150: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x64c150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x64c154: 0x5123000b  beql        $t1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x64C154u;
    {
        const bool branch_taken_0x64c154 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x64c154) {
            ctx->pc = 0x64C158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64C154u;
            // 0x64c158: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64C184u;
            goto label_64c184;
        }
    }
    ctx->pc = 0x64C15Cu;
    // 0x64c15c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x64c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x64c160: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64C160u;
    {
        const bool branch_taken_0x64c160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C160u;
        // 0x64c164: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c160) {
            ctx->pc = 0x64C170u;
            goto label_64c170;
        }
    }
    ctx->pc = 0x64C168u;
    // 0x64c168: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x64C168u;
    {
        const bool branch_taken_0x64c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C168u;
        // 0x64c16c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c168) {
            ctx->pc = 0x64C184u;
            goto label_64c184;
        }
    }
    ctx->pc = 0x64C170u;
label_64c170:
    // 0x64c170: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x64c170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x64c174: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x64c174u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c178: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x64c178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x64c17c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x64C17Cu;
    {
        const bool branch_taken_0x64c17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C17Cu;
        // 0x64c180: 0xaa2821  addu        $a1, $a1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c17c) {
            ctx->pc = 0x64C150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c150;
        }
    }
    ctx->pc = 0x64C184u;
label_64c184:
    // 0x64c184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64c184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64c188: 0x1582004b  bne         $t4, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x64C188u;
    {
        const bool branch_taken_0x64c188 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C188u;
        // 0x64c18c: 0x240e0018  addiu       $t6, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c188) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64C190u;
    // 0x64c190: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x64c190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x64c194: 0x26e1818  mult        $v1, $s3, $t6
    ctx->pc = 0x64c194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64c198: 0x24589f38  addiu       $t8, $v0, -0x60C8
    ctx->pc = 0x64c198u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942520));
    // 0x64c19c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x64c19cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x64c1a0: 0x27a903d0  addiu       $t1, $sp, 0x3D0
    ctx->pc = 0x64c1a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x64c1a4: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x64c1a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x64c1a8: 0x686821  addu        $t5, $v1, $t0
    ctx->pc = 0x64c1a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x64c1ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x64c1acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64c1b0:
    // 0x64c1b0: 0x10730017  beq         $v1, $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x64C1B0u;
    {
        const bool branch_taken_0x64c1b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x64C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C1B0u;
        // 0x64c1b4: 0x781021  addu        $v0, $v1, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c1b0) {
            ctx->pc = 0x64C210u;
            goto label_64c210;
        }
    }
    ctx->pc = 0x64C1B8u;
    // 0x64c1b8: 0x12d3021  addu        $a2, $t1, $t5
    ctx->pc = 0x64c1b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x64c1bc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x64c1bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c1c0: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x64c1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x64c1c4: 0x6e1018  mult        $v0, $v1, $t6
    ctx->pc = 0x64c1c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x64c1c8: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x64c1c8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x64c1cc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x64C1CCu;
    {
        const bool branch_taken_0x64c1cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C1CCu;
        // 0x64c1d0: 0x492021  addu        $a0, $v0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c1cc) {
            ctx->pc = 0x64C208u;
            goto label_64c208;
        }
    }
    ctx->pc = 0x64C1D4u;
    // 0x64c1d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x64C1D4u;
    {
        const bool branch_taken_0x64c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C1D4u;
        // 0x64c1d8: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c1d4) {
            ctx->pc = 0x64C1F8u;
            goto label_64c1f8;
        }
    }
    ctx->pc = 0x64C1DCu;
    // 0x64c1dc: 0x0  nop
    ctx->pc = 0x64c1dcu;
    // NOP
label_64c1e0:
    // 0x64c1e0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x64c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x64c1e4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x64c1e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c1e8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x64c1e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x64c1ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64C1ECu;
    {
        const bool branch_taken_0x64c1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C1ECu;
        // 0x64c1f0: 0xeb3821  addu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c1ec) {
            ctx->pc = 0x64C208u;
            goto label_64c208;
        }
    }
    ctx->pc = 0x64C1F4u;
    // 0x64c1f4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x64c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_64c1f8:
    // 0x64c1f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x64c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64c1fc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x64C1FCu;
    {
        const bool branch_taken_0x64c1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C1FCu;
        // 0x64c200: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c1fc) {
            ctx->pc = 0x64C1E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c1e0;
        }
    }
    ctx->pc = 0x64C204u;
    // 0x64c204: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x64c204u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64c208:
    // 0x64c208: 0x11800007  beqz        $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x64C208u;
    {
        const bool branch_taken_0x64c208 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x64C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C208u;
        // 0x64c20c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c208) {
            ctx->pc = 0x64C228u;
            goto label_64c228;
        }
    }
    ctx->pc = 0x64C210u;
label_64c210:
    // 0x64c210: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x64c210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c214: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x64c214u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c218: 0x28620015  slti        $v0, $v1, 0x15
    ctx->pc = 0x64c218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x64c21c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x64C21Cu;
    {
        const bool branch_taken_0x64c21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C21Cu;
        // 0x64c220: 0x1525021  addu        $t2, $t2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c21c) {
            ctx->pc = 0x64C1B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64c1b0;
        }
    }
    ctx->pc = 0x64C224u;
    // 0x64c224: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64c224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64c228:
    // 0x64c228: 0x15830023  bne         $t4, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x64C228u;
    {
        const bool branch_taken_0x64c228 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 3));
        ctx->pc = 0x64C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C228u;
        // 0x64c22c: 0x8fa4094c  lw          $a0, 0x94C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c228) {
            ctx->pc = 0x64C2B8u;
            goto label_64c2b8;
        }
    }
    ctx->pc = 0x64C230u;
    // 0x64c230: 0xf1040  sll         $v0, $t7, 1
    ctx->pc = 0x64c230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x64c234: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x64c234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x64c238: 0x1164021  addu        $t0, $t0, $s6
    ctx->pc = 0x64c238u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 22)));
    // 0x64c23c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64c240: 0x11d4021  addu        $t0, $t0, $sp
    ctx->pc = 0x64c240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 29)));
    // 0x64c244: 0x8fa40958  lw          $a0, 0x958($sp)
    ctx->pc = 0x64c244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2392)));
    // 0x64c248: 0x250803d0  addiu       $t0, $t0, 0x3D0
    ctx->pc = 0x64c248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 976));
    // 0x64c24c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x64c24cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c250: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x64c250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c254: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x64c254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64c258: 0x8fa40950  lw          $a0, 0x950($sp)
    ctx->pc = 0x64c258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2384)));
    // 0x64c25c: 0x906b0000  lbu         $t3, 0x0($v1)
    ctx->pc = 0x64c25cu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64c260: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x64c260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64c264: 0x1f51821  addu        $v1, $t7, $s5
    ctx->pc = 0x64c264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x64c268: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x64c268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x64c26c: 0x8fa20958  lw          $v0, 0x958($sp)
    ctx->pc = 0x64c26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2392)));
    // 0x64c270: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x64c270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x64c274: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x64c274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64c278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64c278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c27c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x64c27cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x64c280: 0x87ca0000  lh          $t2, 0x0($fp)
    ctx->pc = 0x64c280u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x64c284: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x64c284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x64c288: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x64c288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x64c28c: 0x24656c78  addiu       $a1, $v1, 0x6C78
    ctx->pc = 0x64c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 27768));
    // 0x64c290: 0x8fa20934  lw          $v0, 0x934($sp)
    ctx->pc = 0x64c290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2356)));
    // 0x64c294: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x64c294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x64c298: 0xafa20934  sw          $v0, 0x934($sp)
    ctx->pc = 0x64c298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2356), GPR_U32(ctx, 2));
    // 0x64c29c: 0x8d090000  lw          $t1, 0x0($t0)
    ctx->pc = 0x64c29cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x64c2a0: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x64c2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x64c2a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64C2A4u;
    SET_GPR_U32(ctx, 31, 0x64C2ACu);
    ctx->pc = 0x64C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64C2A4u;
    // 0x64c2a8: 0x7fb90970  sq          $t9, 0x970($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 2416), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64C2A4u, 0x64C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64C2ACu;
label_64c2ac:
    // 0x64c2ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64c2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64c2b0: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x64C2B0u;
    {
        const bool branch_taken_0x64c2b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C2B0u;
        // 0x64c2b4: 0x7bb90970  lq          $t9, 0x970($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 2416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c2b0) {
            ctx->pc = 0x64C308u;
            goto label_64c308;
        }
    }
    ctx->pc = 0x64C2B8u;
label_64c2b8:
    // 0x64c2b8: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x64C2B8u;
    {
        const bool branch_taken_0x64c2b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C2B8u;
        // 0x64c2bc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c2b8) {
            ctx->pc = 0x64C308u;
            goto label_64c308;
        }
    }
    ctx->pc = 0x64C2C0u;
    // 0x64c2c0: 0x8fa40960  lw          $a0, 0x960($sp)
    ctx->pc = 0x64c2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2400)));
    // 0x64c2c4: 0x93230000  lbu         $v1, 0x0($t9)
    ctx->pc = 0x64c2c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x64c2c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64c2cc: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x64c2ccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c2d0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x64c2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x64c2d4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x64c2d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x64c2d8: 0x27de0002  addiu       $fp, $fp, 0x2
    ctx->pc = 0x64c2d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
    // 0x64c2dc: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x64c2dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64c2e0: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x64c2e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x64c2e4: 0x1460ff3c  bnez        $v1, . + 4 + (-0xC4 << 2)
    ctx->pc = 0x64C2E4u;
    {
        const bool branch_taken_0x64c2e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C2E4u;
        // 0x64c2e8: 0xafa40960  sw          $a0, 0x960($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c2e4) {
            ctx->pc = 0x64BFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64bfd8;
        }
    }
    ctx->pc = 0x64C2ECu;
label_64c2ec:
    // 0x64c2ec: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x64C2ECu;
    {
        const bool branch_taken_0x64c2ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C2ECu;
        // 0x64c2f0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c2ec) {
            ctx->pc = 0x64C308u;
            goto label_64c308;
        }
    }
    ctx->pc = 0x64C2F4u;
    // 0x64c2f4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x64c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x64c2f8: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x64c2f8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x64c2fc: 0x2a630015  slti        $v1, $s3, 0x15
    ctx->pc = 0x64c2fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x64c300: 0x1460ff0d  bnez        $v1, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x64C300u;
    {
        const bool branch_taken_0x64c300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C300u;
        // 0x64c304: 0x27390001  addiu       $t9, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64c300) {
            ctx->pc = 0x64BF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64bf38;
        }
    }
    ctx->pc = 0x64C308u;
label_64c308:
    // 0x64c308: 0x8fa2095c  lw          $v0, 0x95C($sp)
    ctx->pc = 0x64c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2396)));
    // 0x64c30c: 0xafa20938  sw          $v0, 0x938($sp)
    ctx->pc = 0x64c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2360), GPR_U32(ctx, 2));
    // 0x64c310: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x64c310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x64c314: 0x5440ff02  bnel        $v0, $zero, . + 4 + (-0xFE << 2)
    ctx->pc = 0x64C314u;
    {
        const bool branch_taken_0x64c314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64c314) {
            ctx->pc = 0x64C318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64C314u;
            // 0x64c318: 0x8fa40938  lw          $a0, 0x938($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64BF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64bf20;
        }
    }
    ctx->pc = 0x64C31Cu;
label_64c31c:
    // 0x64c31c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x64c31cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64c320:
    // 0x64c320: 0x7bb00a10  lq          $s0, 0xA10($sp)
    ctx->pc = 0x64c320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2576)));
    // 0x64c324: 0x7bb10a00  lq          $s1, 0xA00($sp)
    ctx->pc = 0x64c324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2560)));
    // 0x64c328: 0x7bb209f0  lq          $s2, 0x9F0($sp)
    ctx->pc = 0x64c328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2544)));
    // 0x64c32c: 0x7bb309e0  lq          $s3, 0x9E0($sp)
    ctx->pc = 0x64c32cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2528)));
    // 0x64c330: 0x7bb409d0  lq          $s4, 0x9D0($sp)
    ctx->pc = 0x64c330u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2512)));
    // 0x64c334: 0x7bb509c0  lq          $s5, 0x9C0($sp)
    ctx->pc = 0x64c334u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2496)));
    // 0x64c338: 0x7bb609b0  lq          $s6, 0x9B0($sp)
    ctx->pc = 0x64c338u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2480)));
    // 0x64c33c: 0x7bb709a0  lq          $s7, 0x9A0($sp)
    ctx->pc = 0x64c33cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2464)));
    // 0x64c340: 0x7bbe0990  lq          $fp, 0x990($sp)
    ctx->pc = 0x64c340u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2448)));
    // 0x64c344: 0xdfbf0980  ld          $ra, 0x980($sp)
    ctx->pc = 0x64c344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2432)));
    // 0x64c348: 0x3e00008  jr          $ra
    ctx->pc = 0x64C348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64C348u;
        // 0x64c34c: 0x27bd0a20  addiu       $sp, $sp, 0xA20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64C348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64C350u;
}
