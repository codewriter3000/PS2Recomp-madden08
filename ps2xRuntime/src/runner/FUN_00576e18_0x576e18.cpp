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

// Function: FUN_00576e18
// Address: 0x576e18 - 0x576fd8
void FUN_00576e18_0x576e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00576e18_0x576e18");
#endif

    switch (ctx->pc) {
        case 0x576e70u: goto label_576e70;
        case 0x576ee0u: goto label_576ee0;
        case 0x576f2cu: goto label_576f2c;
        case 0x576f48u: goto label_576f48;
        default: break;
    }

    ctx->pc = 0x576e18u;

    // 0x576e18: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x576e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x576e1c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x576e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x576e20: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x576e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x576e24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x576e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576e28: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x576e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x576e2c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x576e2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576e30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x576e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x576e34: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x576e34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576e38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x576e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x576e3c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x576e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x576e40: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x576e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x576e44: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x576e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x576e48: 0x12600057  beqz        $s3, . + 4 + (0x57 << 2)
    ctx->pc = 0x576E48u;
    {
        const bool branch_taken_0x576e48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x576E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576E48u;
        // 0x576e4c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576e48) {
            ctx->pc = 0x576FA8u;
            goto label_576fa8;
        }
    }
    ctx->pc = 0x576E50u;
    // 0x576e50: 0x92760001  lbu         $s6, 0x1($s3)
    ctx->pc = 0x576e50u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x576e54: 0x1240004b  beqz        $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x576E54u;
    {
        const bool branch_taken_0x576e54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x576E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576E54u;
        // 0x576e58: 0x92700002  lbu         $s0, 0x2($s3) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576e54) {
            ctx->pc = 0x576F84u;
            goto label_576f84;
        }
    }
    ctx->pc = 0x576E5Cu;
    // 0x576e5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x576e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576e60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x576e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576e64: 0x92570001  lbu         $s7, 0x1($s2)
    ctx->pc = 0x576e64u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x576e68: 0xc14df54  jal         func_537D50
    ctx->pc = 0x576E68u;
    SET_GPR_U32(ctx, 31, 0x576E70u);
    ctx->pc = 0x576E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576E68u;
    // 0x576e6c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x576E68u, 0x576E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576E70u;
label_576e70:
    // 0x576e70: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x576e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x576e74: 0x240b0084  addiu       $t3, $zero, 0x84
    ctx->pc = 0x576e74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576e78: 0x2024018  mult        $t0, $s0, $v0
    ctx->pc = 0x576e78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x576e7c: 0x2cb1818  mult        $v1, $s6, $t3
    ctx->pc = 0x576e7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x576e80: 0x8ea60010  lw          $a2, 0x10($s5)
    ctx->pc = 0x576e80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x576e84: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x576e84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x576e88: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x576e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x576e8c: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x576e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x576e90: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x576e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x576e94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x576e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x576e98: 0x15430003  bne         $t2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x576E98u;
    {
        const bool branch_taken_0x576e98 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        ctx->pc = 0x576E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576E98u;
        // 0x576e9c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576e98) {
            ctx->pc = 0x576EA8u;
            goto label_576ea8;
        }
    }
    ctx->pc = 0x576EA0u;
    // 0x576ea0: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x576ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x576ea4: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x576ea4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_576ea8:
    // 0x576ea8: 0x2eb1018  mult        $v0, $s7, $t3
    ctx->pc = 0x576ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x576eac: 0x488021  addu        $s0, $v0, $t0
    ctx->pc = 0x576eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x576eb0: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x576eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x576eb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x576eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x576eb8: 0x1543000d  bne         $t2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x576EB8u;
    {
        const bool branch_taken_0x576eb8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 3));
        ctx->pc = 0x576EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576EB8u;
        // 0x576ebc: 0xd01021  addu        $v0, $a2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576eb8) {
            ctx->pc = 0x576EF0u;
            goto label_576ef0;
        }
    }
    ctx->pc = 0x576EC0u;
    // 0x576ec0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x576ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x576ec4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x576ec4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x576ec8: 0x16230009  bne         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x576EC8u;
    {
        const bool branch_taken_0x576ec8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x576ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576EC8u;
        // 0x576ecc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576ec8) {
            ctx->pc = 0x576EF0u;
            goto label_576ef0;
        }
    }
    ctx->pc = 0x576ED0u;
    // 0x576ed0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x576ed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ed4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x576ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ed8: 0xc15d6e6  jal         func_575B98
    ctx->pc = 0x576ED8u;
    SET_GPR_U32(ctx, 31, 0x576EE0u);
    ctx->pc = 0x576EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576ED8u;
    // 0x576edc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x575B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575B98u, 0x576ED8u, 0x576EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576EE0u;
label_576ee0:
    // 0x576ee0: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x576ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x576ee4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x576ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ee8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x576ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x576eec: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x576eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_576ef0:
    // 0x576ef0: 0x1280002e  beqz        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x576EF0u;
    {
        const bool branch_taken_0x576ef0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x576EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576EF0u;
        // 0x576ef4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576ef0) {
            ctx->pc = 0x576FACu;
            goto label_576fac;
        }
    }
    ctx->pc = 0x576EF8u;
    // 0x576ef8: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x576EF8u;
    {
        const bool branch_taken_0x576ef8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x576EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576EF8u;
        // 0x576efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576ef8) {
            ctx->pc = 0x576F48u;
            goto label_576f48;
        }
    }
    ctx->pc = 0x576F00u;
    // 0x576f00: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x576F00u;
    {
        const bool branch_taken_0x576f00 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x576F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F00u;
        // 0x576f04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f00) {
            ctx->pc = 0x576F10u;
            goto label_576f10;
        }
    }
    ctx->pc = 0x576F08u;
    // 0x576f08: 0x16820011  bne         $s4, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x576F08u;
    {
        const bool branch_taken_0x576f08 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x576F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F08u;
        // 0x576f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f08) {
            ctx->pc = 0x576F50u;
            goto label_576f50;
        }
    }
    ctx->pc = 0x576F10u;
label_576f10:
    // 0x576f10: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x576f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x576f14: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x576F14u;
    {
        const bool branch_taken_0x576f14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x576F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F14u;
        // 0x576f18: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f14) {
            ctx->pc = 0x576F24u;
            goto label_576f24;
        }
    }
    ctx->pc = 0x576F1Cu;
    // 0x576f1c: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x576F1Cu;
    {
        const bool branch_taken_0x576f1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x576F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F1Cu;
        // 0x576f20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f1c) {
            ctx->pc = 0x576F50u;
            goto label_576f50;
        }
    }
    ctx->pc = 0x576F24u;
label_576f24:
    // 0x576f24: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x576F24u;
    SET_GPR_U32(ctx, 31, 0x576F2Cu);
    ctx->pc = 0x576F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576F24u;
    // 0x576f28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x576F24u, 0x576F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576F2Cu;
label_576f2c:
    // 0x576f2c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x576f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x576f30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x576f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x576f34: 0x0  nop
    ctx->pc = 0x576f34u;
    // NOP
    // 0x576f38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x576f38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576f3c: 0x0  nop
    ctx->pc = 0x576f3cu;
    // NOP
    // 0x576f40: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x576F40u;
    {
        const bool branch_taken_0x576f40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x576F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F40u;
        // 0x576f44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f40) {
            ctx->pc = 0x576FACu;
            goto label_576fac;
        }
    }
    ctx->pc = 0x576F48u;
label_576f48:
    // 0x576f48: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x576F48u;
    {
        const bool branch_taken_0x576f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F48u;
        // 0x576f4c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f48) {
            ctx->pc = 0x576FACu;
            goto label_576fac;
        }
    }
    ctx->pc = 0x576F50u;
label_576f50:
    // 0x576f50: 0x0  nop
    ctx->pc = 0x576f50u;
    // NOP
    // 0x576f54: 0x0  nop
    ctx->pc = 0x576f54u;
    // NOP
    // 0x576f58: 0x0  nop
    ctx->pc = 0x576f58u;
    // NOP
    // 0x576f5c: 0x1282fffa  beq         $s4, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x576F5Cu;
    {
        const bool branch_taken_0x576f5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x576F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F5Cu;
        // 0x576f60: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f5c) {
            ctx->pc = 0x576F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576f48;
        }
    }
    ctx->pc = 0x576F64u;
    // 0x576f64: 0x1282fff8  beq         $s4, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x576F64u;
    {
        const bool branch_taken_0x576f64 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x576F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F64u;
        // 0x576f68: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f64) {
            ctx->pc = 0x576F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576f48;
        }
    }
    ctx->pc = 0x576F6Cu;
    // 0x576f6c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x576F6Cu;
    {
        const bool branch_taken_0x576f6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x576F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F6Cu;
        // 0x576f70: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f6c) {
            ctx->pc = 0x576F7Cu;
            goto label_576f7c;
        }
    }
    ctx->pc = 0x576F74u;
    // 0x576f74: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x576F74u;
    {
        const bool branch_taken_0x576f74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x576F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F74u;
        // 0x576f78: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f74) {
            ctx->pc = 0x576FACu;
            goto label_576fac;
        }
    }
    ctx->pc = 0x576F7Cu;
label_576f7c:
    // 0x576f7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x576F7Cu;
    {
        const bool branch_taken_0x576f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576F7Cu;
        // 0x576f80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576f7c) {
            ctx->pc = 0x576FACu;
            goto label_576fac;
        }
    }
    ctx->pc = 0x576F84u;
label_576f84:
    // 0x576f84: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x576f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x576f88: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x576f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576f8c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x576f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x576f90: 0x2c42018  mult        $a0, $s6, $a0
    ctx->pc = 0x576f90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x576f94: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x576f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x576f98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x576f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x576f9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x576f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x576fa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x576FA0u;
    {
        const bool branch_taken_0x576fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576FA0u;
        // 0x576fa4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576fa0) {
            ctx->pc = 0x576FACu;
            goto label_576fac;
        }
    }
    ctx->pc = 0x576FA8u;
label_576fa8:
    // 0x576fa8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x576fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_576fac:
    // 0x576fac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x576facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x576fb0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x576fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x576fb4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x576fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x576fb8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x576fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x576fbc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x576fbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x576fc0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x576fc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x576fc4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x576fc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x576fc8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x576fc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x576fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x576fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x576fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x576FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x576FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576FD0u;
        // 0x576fd4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576FD8u;
}
