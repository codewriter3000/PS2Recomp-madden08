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

// Function: FUN_00228968
// Address: 0x228968 - 0x228b20
void FUN_00228968_0x228968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00228968_0x228968");
#endif

    switch (ctx->pc) {
        case 0x2289a0u: goto label_2289a0;
        case 0x2289acu: goto label_2289ac;
        case 0x2289b8u: goto label_2289b8;
        case 0x2289e0u: goto label_2289e0;
        case 0x2289f8u: goto label_2289f8;
        case 0x228a44u: goto label_228a44;
        case 0x228a68u: goto label_228a68;
        case 0x228a7cu: goto label_228a7c;
        case 0x228a98u: goto label_228a98;
        case 0x228ad0u: goto label_228ad0;
        case 0x228aecu: goto label_228aec;
        default: break;
    }

    ctx->pc = 0x228968u;

    // 0x228968: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x228968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22896c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x22896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x228970: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x228970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x228974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x228974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228978: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x228978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22897c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22897cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228980: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x228980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x228984: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x228984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228988: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x228988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22898c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x22898cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x228990: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x228990u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x228994: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x228994u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x228998: 0xc19e7a0  jal         func_679E80
    ctx->pc = 0x228998u;
    SET_GPR_U32(ctx, 31, 0x2289A0u);
    ctx->pc = 0x22899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228998u;
    // 0x22899c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679E80u, 0x228998u, 0x2289A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289A0u;
label_2289a0:
    // 0x2289a0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2289a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2289a4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2289A4u;
    SET_GPR_U32(ctx, 31, 0x2289ACu);
    ctx->pc = 0x2289A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289A4u;
    // 0x2289a8: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2289A4u, 0x2289ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289ACu;
label_2289ac:
    // 0x2289ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2289acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2289b0: 0xc193f26  jal         func_64FC98
    ctx->pc = 0x2289B0u;
    SET_GPR_U32(ctx, 31, 0x2289B8u);
    ctx->pc = 0x2289B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289B0u;
    // 0x2289b4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FC98u, 0x2289B0u, 0x2289B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289B8u;
label_2289b8:
    // 0x2289b8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2289b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2289bc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2289bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2289c0: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2289C0u;
    {
        const bool branch_taken_0x2289c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2289C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289C0u;
        // 0x2289c4: 0x9382d9e9  lbu         $v0, -0x2617($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957545)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289c0) {
            ctx->pc = 0x2289E0u;
            goto label_2289e0;
        }
    }
    ctx->pc = 0x2289C8u;
    // 0x2289c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2289C8u;
    {
        const bool branch_taken_0x2289c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2289CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289C8u;
        // 0x2289cc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289c8) {
            ctx->pc = 0x2289E0u;
            goto label_2289e0;
        }
    }
    ctx->pc = 0x2289D0u;
    // 0x2289d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2289d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2289d4: 0x24a55c38  addiu       $a1, $a1, 0x5C38
    ctx->pc = 0x2289d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23608));
    // 0x2289d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2289D8u;
    SET_GPR_U32(ctx, 31, 0x2289E0u);
    ctx->pc = 0x2289DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289D8u;
    // 0x2289dc: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2289D8u, 0x2289E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289E0u;
label_2289e0:
    // 0x2289e0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2289e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2289e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2289e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2289e8: 0xa380d9e9  sb          $zero, -0x2617($gp)
    ctx->pc = 0x2289e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957545), (uint8_t)GPR_U32(ctx, 0));
    // 0x2289ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2289ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2289f0: 0xc1915b8  jal         func_6456E0
    ctx->pc = 0x2289F0u;
    SET_GPR_U32(ctx, 31, 0x2289F8u);
    ctx->pc = 0x2289F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2289F0u;
    // 0x2289f4: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6456E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6456E0u, 0x2289F0u, 0x2289F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2289F8u;
label_2289f8:
    // 0x2289f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2289f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2289fc: 0x1480003d  bnez        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2289FCu;
    {
        const bool branch_taken_0x2289fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2289FCu;
        // 0x228a00: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2289fc) {
            ctx->pc = 0x228AF4u;
            goto label_228af4;
        }
    }
    ctx->pc = 0x228A04u;
    // 0x228a04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a08: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x228A08u;
    {
        const bool branch_taken_0x228a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x228A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A08u;
        // 0x228a0c: 0x24021fff  addiu       $v0, $zero, 0x1FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228a08) {
            ctx->pc = 0x228AF4u;
            goto label_228af4;
        }
    }
    ctx->pc = 0x228A10u;
    // 0x228a10: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x228a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x228a14: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x228a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x228a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a1c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x228a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x228a20: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x228a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x228a24: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x228a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x228a28: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x228a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228a2c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x228a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a30: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x228a30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a34: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x228a34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x228a38: 0x27aa0014  addiu       $t2, $sp, 0x14
    ctx->pc = 0x228a38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x228a3c: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x228A3Cu;
    SET_GPR_U32(ctx, 31, 0x228A44u);
    ctx->pc = 0x228A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A3Cu;
    // 0x228a40: 0x27ab0018  addiu       $t3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x228A3Cu, 0x228A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A44u;
label_228a44:
    // 0x228a44: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x228A44u;
    {
        const bool branch_taken_0x228a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A44u;
        // 0x228a48: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228a44) {
            ctx->pc = 0x228A6Cu;
            goto label_228a6c;
        }
    }
    ctx->pc = 0x228A4Cu;
    // 0x228a4c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x228a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x228a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a54: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x228a54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228a58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x228a58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a5c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x228a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x228a60: 0xc0720d8  jal         func_1C8360
    ctx->pc = 0x228A60u;
    SET_GPR_U32(ctx, 31, 0x228A68u);
    ctx->pc = 0x228A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A60u;
    // 0x228a64: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8360u, 0x228A60u, 0x228A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A68u;
label_228a68:
    // 0x228a68: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x228a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_228a6c:
    // 0x228a6c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228a70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228A74u;
    SET_GPR_U32(ctx, 31, 0x228A7Cu);
    ctx->pc = 0x228A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A74u;
    // 0x228a78: 0x24a55c70  addiu       $a1, $a1, 0x5C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228A74u, 0x228A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A7Cu;
label_228a7c:
    // 0x228a7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a80: 0x5480001c  bnel        $a0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x228A80u;
    {
        const bool branch_taken_0x228a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x228a80) {
            ctx->pc = 0x228A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228A80u;
            // 0x228a84: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228AF4u;
            goto label_228af4;
        }
    }
    ctx->pc = 0x228A88u;
    // 0x228a88: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x228a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x228a8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x228a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a90: 0xc08a1f4  jal         func_2287D0
    ctx->pc = 0x228A90u;
    SET_GPR_U32(ctx, 31, 0x228A98u);
    ctx->pc = 0x228A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228A90u;
    // 0x228a94: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2287D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2287D0u, 0x228A90u, 0x228A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228A98u;
label_228a98:
    // 0x228a98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228a9c: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x228A9Cu;
    {
        const bool branch_taken_0x228a9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228A9Cu;
        // 0x228aa0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228a9c) {
            ctx->pc = 0x228AF4u;
            goto label_228af4;
        }
    }
    ctx->pc = 0x228AA4u;
    // 0x228aa4: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x228aa4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228aa8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228aac: 0x93a70001  lbu         $a3, 0x1($sp)
    ctx->pc = 0x228aacu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x228ab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228ab4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x228ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x228ab8: 0x24a55c90  addiu       $a1, $a1, 0x5C90
    ctx->pc = 0x228ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23696));
    // 0x228abc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x228abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x228ac0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x228ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228ac4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x228ac4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x228ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228AC8u;
    SET_GPR_U32(ctx, 31, 0x228AD0u);
    ctx->pc = 0x228ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228AC8u;
    // 0x228acc: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228AC8u, 0x228AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228AD0u;
label_228ad0:
    // 0x228ad0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228ad4: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228AD4u;
    {
        const bool branch_taken_0x228ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AD4u;
        // 0x228ad8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228ad4) {
            ctx->pc = 0x228AF4u;
            goto label_228af4;
        }
    }
    ctx->pc = 0x228ADCu;
    // 0x228adc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x228adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x228ae0: 0x93a60001  lbu         $a2, 0x1($sp)
    ctx->pc = 0x228ae0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x228ae4: 0xc08a10a  jal         func_228428
    ctx->pc = 0x228AE4u;
    SET_GPR_U32(ctx, 31, 0x228AECu);
    ctx->pc = 0x228AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228AE4u;
    // 0x228ae8: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228428u, 0x228AE4u, 0x228AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228AECu;
label_228aec:
    // 0x228aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228af0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x228af0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_228af4:
    // 0x228af4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x228AF4u;
    {
        const bool branch_taken_0x228af4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x228AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228AF4u;
        // 0x228af8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228af4) {
            ctx->pc = 0x228B08u;
            goto label_228b08;
        }
    }
    ctx->pc = 0x228AFCu;
    // 0x228afc: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x228AFCu;
    {
        const bool branch_taken_0x228afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x228afc) {
            ctx->pc = 0x228B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228AFCu;
            // 0x228b00: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228B08u;
            goto label_228b08;
        }
    }
    ctx->pc = 0x228B04u;
    // 0x228b04: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x228b04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_228b08:
    // 0x228b08: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x228b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b0c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x228b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228b10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x228b10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228b14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x228b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b18: 0x3e00008  jr          $ra
    ctx->pc = 0x228B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228B18u;
        // 0x228b1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228B20u;
}
