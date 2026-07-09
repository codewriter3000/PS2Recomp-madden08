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

// Function: sub_007E5E98
// Address: 0x7e5e98 - 0x7e5fa8
void sub_007E5E98_0x7e5e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5E98_0x7e5e98");
#endif

    switch (ctx->pc) {
        case 0x7e5ee8u: goto label_7e5ee8;
        case 0x7e5f28u: goto label_7e5f28;
        case 0x7e5f44u: goto label_7e5f44;
        default: break;
    }

    ctx->pc = 0x7e5e98u;

    // 0x7e5e98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7e5e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7e5e9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7e5e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7e5ea0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7e5ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7e5ea4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7e5ea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5ea8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7e5ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7e5eac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7e5eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7e5eb0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7e5eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7e5eb4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7e5eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7e5eb8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7e5eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7e5ebc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7e5ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7e5ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e5ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e5ec4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7e5ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7e5ec8: 0x8e920060  lw          $s2, 0x60($s4)
    ctx->pc = 0x7e5ec8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x7e5ecc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7e5eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5ed0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7E5ED0u;
    {
        const bool branch_taken_0x7e5ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5ED0u;
        // 0x7e5ed4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5ed0) {
            ctx->pc = 0x7E5F74u;
            goto label_7e5f74;
        }
    }
    ctx->pc = 0x7E5ED8u;
    // 0x7e5ed8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7e5ed8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e5edc: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x7e5edcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e5ee0: 0x24160034  addiu       $s6, $zero, 0x34
    ctx->pc = 0x7e5ee0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x7e5ee4: 0x0  nop
    ctx->pc = 0x7e5ee4u;
    // NOP
label_7e5ee8:
    // 0x7e5ee8: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x7e5ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x7e5eec: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x7e5eecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e5ef0: 0x8e820064  lw          $v0, 0x64($s4)
    ctx->pc = 0x7e5ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x7e5ef4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e5ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e5ef8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7e5ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7e5efc: 0x145e0017  bne         $v0, $fp, . + 4 + (0x17 << 2)
    ctx->pc = 0x7E5EFCu;
    {
        const bool branch_taken_0x7e5efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x7E5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5EFCu;
        // 0x7e5f00: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5efc) {
            ctx->pc = 0x7E5F5Cu;
            goto label_7e5f5c;
        }
    }
    ctx->pc = 0x7E5F04u;
    // 0x7e5f04: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x7e5f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x7e5f08: 0x2655ffff  addiu       $s5, $s2, -0x1
    ctx->pc = 0x7e5f08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7e5f0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7e5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e5f10: 0x242182a  slt         $v1, $s2, $v0
    ctx->pc = 0x7e5f10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7e5f14: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E5F14u;
    {
        const bool branch_taken_0x7e5f14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5F14u;
        // 0x7e5f18: 0xae820060  sw          $v0, 0x60($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5f14) {
            ctx->pc = 0x7E5F68u;
            goto label_7e5f68;
        }
    }
    ctx->pc = 0x7E5F1Cu;
    // 0x7e5f1c: 0x2561018  mult        $v0, $s2, $s6
    ctx->pc = 0x7e5f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e5f20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7e5f20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5f24: 0x24500034  addiu       $s0, $v0, 0x34
    ctx->pc = 0x7e5f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_7e5f28:
    // 0x7e5f28: 0x8e840064  lw          $a0, 0x64($s4)
    ctx->pc = 0x7e5f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x7e5f2c: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x7e5f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x7e5f30: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7e5f30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7e5f34: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x7e5f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7e5f38: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7e5f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7e5f3c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x7E5F3Cu;
    SET_GPR_U32(ctx, 31, 0x7E5F44u);
    ctx->pc = 0x7E5F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5F3Cu;
    // 0x7e5f40: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x7E5F3Cu, 0x7E5F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5F44u;
label_7e5f44:
    // 0x7e5f44: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x7e5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x7e5f48: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7e5f48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7e5f4c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E5F4Cu;
    {
        const bool branch_taken_0x7e5f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E5F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5F4Cu;
        // 0x7e5f50: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5f4c) {
            ctx->pc = 0x7E5F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5f28;
        }
    }
    ctx->pc = 0x7E5F54u;
    // 0x7e5f54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7E5F54u;
    {
        const bool branch_taken_0x7e5f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5F54u;
        // 0x7e5f58: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5f54) {
            ctx->pc = 0x7E5F6Cu;
            goto label_7e5f6c;
        }
    }
    ctx->pc = 0x7E5F5Cu;
label_7e5f5c:
    // 0x7e5f5c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7E5F5Cu;
    {
        const bool branch_taken_0x7e5f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5F5Cu;
        // 0x7e5f60: 0x2655ffff  addiu       $s5, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5f5c) {
            ctx->pc = 0x7E5F68u;
            goto label_7e5f68;
        }
    }
    ctx->pc = 0x7E5F64u;
    // 0x7e5f64: 0xac770014  sw          $s7, 0x14($v1)
    ctx->pc = 0x7e5f64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 23));
label_7e5f68:
    // 0x7e5f68: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7e5f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e5f6c:
    // 0x7e5f6c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x7E5F6Cu;
    {
        const bool branch_taken_0x7e5f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E5F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5F6Cu;
        // 0x7e5f70: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5f6c) {
            ctx->pc = 0x7E5EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e5ee8;
        }
    }
    ctx->pc = 0x7E5F74u;
label_7e5f74:
    // 0x7e5f74: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7e5f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e5f78: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7e5f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e5f7c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7e5f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e5f80: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7e5f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e5f84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7e5f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e5f88: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7e5f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e5f8c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7e5f8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e5f90: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7e5f90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e5f94: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7e5f94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e5f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e5f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e5f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5F9Cu;
        // 0x7e5fa0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5FA4u;
    // 0x7e5fa4: 0x0  nop
    ctx->pc = 0x7e5fa4u;
    // NOP
}
