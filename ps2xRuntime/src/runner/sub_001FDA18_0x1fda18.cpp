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

// Function: sub_001FDA18
// Address: 0x1fda18 - 0x1fdaf8
void sub_001FDA18_0x1fda18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDA18_0x1fda18");
#endif

    switch (ctx->pc) {
        case 0x1fda60u: goto label_1fda60;
        case 0x1fda80u: goto label_1fda80;
        case 0x1fda90u: goto label_1fda90;
        case 0x1fda98u: goto label_1fda98;
        default: break;
    }

    ctx->pc = 0x1fda18u;

    // 0x1fda18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1fda18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1fda1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1fda1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1fda20: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1fda20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1fda24: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1fda24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda28: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1fda28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1fda2c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1fda2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda30: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1fda30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1fda34: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fda34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1fda38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1fda3c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1fda3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda40: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1fda40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1fda44: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x1fda44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x1fda48: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDA48u;
    {
        const bool branch_taken_0x1fda48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA48u;
        // 0x1fda4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda48) {
            ctx->pc = 0x1FDA54u;
            goto label_1fda54;
        }
    }
    ctx->pc = 0x1FDA50u;
    // 0x1fda50: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1fda50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1fda54:
    // 0x1fda54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1fda54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda58: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FDA58u;
    SET_GPR_U32(ctx, 31, 0x1FDA60u);
    ctx->pc = 0x1FDA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA58u;
    // 0x1fda5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FDA58u, 0x1FDA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA60u;
label_1fda60:
    // 0x1fda60: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1fda60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1fda64: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fda64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fda68: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x1fda68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1fda6c: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x1fda6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1fda70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fda70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fda74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fda74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fda78: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FDA78u;
    SET_GPR_U32(ctx, 31, 0x1FDA80u);
    ctx->pc = 0x1FDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA78u;
    // 0x1fda7c: 0x8c560000  lw          $s6, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FDA78u, 0x1FDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA80u;
label_1fda80:
    // 0x1fda80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fda80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fda84: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1FDA84u;
    {
        const bool branch_taken_0x1fda84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA84u;
        // 0x1fda88: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda84) {
            ctx->pc = 0x1FDAC0u;
            goto label_1fdac0;
        }
    }
    ctx->pc = 0x1FDA8Cu;
    // 0x1fda8c: 0x0  nop
    ctx->pc = 0x1fda8cu;
    // NOP
label_1fda90:
    // 0x1fda90: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1FDA90u;
    SET_GPR_U32(ctx, 31, 0x1FDA98u);
    ctx->pc = 0x1FDA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA90u;
    // 0x1fda94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1FDA90u, 0x1FDA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA98u;
label_1fda98:
    // 0x1fda98: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDA98u;
    {
        const bool branch_taken_0x1fda98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA98u;
        // 0x1fda9c: 0x8f82d8a8  lw          $v0, -0x2758($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda98) {
            ctx->pc = 0x1FDAB0u;
            goto label_1fdab0;
        }
    }
    ctx->pc = 0x1FDAA0u;
    // 0x1fdaa0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1fdaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1fdaa4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1fdaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fdaa8: 0x2c3182b  sltu        $v1, $s6, $v1
    ctx->pc = 0x1fdaa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fdaac: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x1fdaacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_1fdab0:
    // 0x1fdab0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1fdab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1fdab4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1fdab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1fdab8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1FDAB8u;
    {
        const bool branch_taken_0x1fdab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAB8u;
        // 0x1fdabc: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdab8) {
            ctx->pc = 0x1FDA90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fda90;
        }
    }
    ctx->pc = 0x1FDAC0u;
label_1fdac0:
    // 0x1fdac0: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FDAC0u;
    {
        const bool branch_taken_0x1fdac0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdac0) {
            ctx->pc = 0x1FDAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDAC0u;
            // 0x1fdac4: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDAC8u;
            goto label_1fdac8;
        }
    }
    ctx->pc = 0x1FDAC8u;
label_1fdac8:
    // 0x1fdac8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1fdac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdacc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fdaccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdad0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1fdad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fdad4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1fdad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fdad8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1fdad8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fdadc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1fdadcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fdae0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1fdae0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fdae4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x1fdae4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdaec: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAECu;
        // 0x1fdaf0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDAF4u;
    // 0x1fdaf4: 0x0  nop
    ctx->pc = 0x1fdaf4u;
    // NOP
}
