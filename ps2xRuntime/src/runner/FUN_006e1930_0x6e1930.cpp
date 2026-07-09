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

// Function: FUN_006e1930
// Address: 0x6e1930 - 0x6e1ab0
void FUN_006e1930_0x6e1930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1930_0x6e1930");
#endif

    switch (ctx->pc) {
        case 0x6e1998u: goto label_6e1998;
        case 0x6e19b8u: goto label_6e19b8;
        case 0x6e19c8u: goto label_6e19c8;
        case 0x6e19e0u: goto label_6e19e0;
        case 0x6e19f8u: goto label_6e19f8;
        case 0x6e1a14u: goto label_6e1a14;
        case 0x6e1a28u: goto label_6e1a28;
        default: break;
    }

    ctx->pc = 0x6e1930u;

    // 0x6e1930: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6e1930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6e1934: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6e1934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6e1938: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6e1938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6e193c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e193cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1940: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6e1940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6e1944: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e1944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1948: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6e1948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6e194c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x6e194cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1950: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6e1950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6e1954: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6e1954u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1958: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6e1958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6e195c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6e195cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1960: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6e1960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6e1964: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6e1964u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1968: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6e1968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6e196c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x6e196cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1970: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1974: 0x600002e  bltz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6E1974u;
    {
        const bool branch_taken_0x6e1974 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E1978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1974u;
        // 0x6e1978: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1974) {
            ctx->pc = 0x6E1A30u;
            goto label_6e1a30;
        }
    }
    ctx->pc = 0x6E197Cu;
    // 0x6e197c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e197cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e1980: 0x1202002c  beq         $s0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6E1980u;
    {
        const bool branch_taken_0x6e1980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1980u;
        // 0x6e1984: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1980) {
            ctx->pc = 0x6E1A34u;
            goto label_6e1a34;
        }
    }
    ctx->pc = 0x6E1988u;
    // 0x6e1988: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6e1988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6e198c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6e198cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6e1990: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E1990u;
    SET_GPR_U32(ctx, 31, 0x6E1998u);
    ctx->pc = 0x6E1994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1990u;
    // 0x6e1994: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E1990u, 0x6E1998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1998u;
label_6e1998:
    // 0x6e1998: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x6e1998u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x6e199c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6e199cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6e19a0: 0x24e7d55c  addiu       $a3, $a3, -0x2AA4
    ctx->pc = 0x6e19a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956380));
    // 0x6e19a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e19a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19a8: 0x24e8000c  addiu       $t0, $a3, 0xC
    ctx->pc = 0x6e19a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x6e19ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6e19acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E19B0u;
    SET_GPR_U32(ctx, 31, 0x6E19B8u);
    ctx->pc = 0x6E19B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E19B0u;
    // 0x6e19b4: 0x24c69c88  addiu       $a2, $a2, -0x6378 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E19B0u, 0x6E19B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E19B8u;
label_6e19b8:
    // 0x6e19b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e19b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e19bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19c0: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x6E19C0u;
    SET_GPR_U32(ctx, 31, 0x6E19C8u);
    ctx->pc = 0x6E19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E19C0u;
    // 0x6e19c4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x6E19C0u, 0x6E19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E19C8u;
label_6e19c8:
    // 0x6e19c8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e19c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e19cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e19ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19d0: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x6e19d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x6e19d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e19d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E19D8u;
    SET_GPR_U32(ctx, 31, 0x6E19E0u);
    ctx->pc = 0x6E19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E19D8u;
    // 0x6e19dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E19D8u, 0x6E19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E19E0u;
label_6e19e0:
    // 0x6e19e0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e19e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e19e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e19e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e19e8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6e19e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6e19ec: 0x24a5cae8  addiu       $a1, $a1, -0x3518
    ctx->pc = 0x6e19ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953704));
    // 0x6e19f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E19F0u;
    SET_GPR_U32(ctx, 31, 0x6E19F8u);
    ctx->pc = 0x6E19F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E19F0u;
    // 0x6e19f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E19F0u, 0x6E19F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E19F8u;
label_6e19f8:
    // 0x6e19f8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6e19f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6e19fc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6e19fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1a00: 0x26109a58  addiu       $s0, $s0, -0x65A8
    ctx->pc = 0x6e1a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941272));
    // 0x6e1a04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6e1a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1a08: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6e1a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1a0c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1A0Cu;
    SET_GPR_U32(ctx, 31, 0x6E1A14u);
    ctx->pc = 0x6E1A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1A0Cu;
    // 0x6e1a10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1A0Cu, 0x6E1A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1A14u;
label_6e1a14:
    // 0x6e1a14: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6e1a14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e1a18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6e1a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1a1c: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x6e1a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6e1a20: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1A20u;
    SET_GPR_U32(ctx, 31, 0x6E1A28u);
    ctx->pc = 0x6E1A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1A20u;
    // 0x6e1a24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1A20u, 0x6E1A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1A28u;
label_6e1a28:
    // 0x6e1a28: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6E1A28u;
    {
        const bool branch_taken_0x6e1a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1A28u;
        // 0x6e1a2c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1a28) {
            ctx->pc = 0x6E1A88u;
            goto label_6e1a88;
        }
    }
    ctx->pc = 0x6E1A30u;
label_6e1a30:
    // 0x6e1a30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e1a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6e1a34:
    // 0x6e1a34: 0x244699d0  addiu       $a2, $v0, -0x6630
    ctx->pc = 0x6e1a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941136));
    // 0x6e1a38: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6e1a38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6e1a3c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6e1a3cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6e1a40: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x6e1a40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e1a44: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x6e1a44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6e1a48: 0x244699d0  addiu       $a2, $v0, -0x6630
    ctx->pc = 0x6e1a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941136));
    // 0x6e1a4c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6e1a4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6e1a50: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6e1a50u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6e1a54: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6e1a54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e1a58: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x6e1a58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6e1a5c: 0x244699d0  addiu       $a2, $v0, -0x6630
    ctx->pc = 0x6e1a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941136));
    // 0x6e1a60: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6e1a60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6e1a64: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6e1a64u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6e1a68: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x6e1a68u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e1a6c: 0xa2a40001  sb          $a0, 0x1($s5)
    ctx->pc = 0x6e1a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6e1a70: 0x244699d0  addiu       $a2, $v0, -0x6630
    ctx->pc = 0x6e1a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941136));
    // 0x6e1a74: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6e1a74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6e1a78: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6e1a78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6e1a7c: 0xa2c30000  sb          $v1, 0x0($s6)
    ctx->pc = 0x6e1a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e1a80: 0xa2c40001  sb          $a0, 0x1($s6)
    ctx->pc = 0x6e1a80u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6e1a84: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6e1a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_6e1a88:
    // 0x6e1a88: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6e1a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e1a8c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6e1a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e1a90: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6e1a90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e1a94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6e1a94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e1a98: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6e1a98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e1a9c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6e1a9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1aa0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6e1aa0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1aa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1AA8u;
        // 0x6e1aac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1AB0u;
}
