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

// Function: FUN_007fa5b0
// Address: 0x7fa5b0 - 0x7fa658
void FUN_007fa5b0_0x7fa5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fa5b0_0x7fa5b0");
#endif

    switch (ctx->pc) {
        case 0x7fa5f0u: goto label_7fa5f0;
        case 0x7fa61cu: goto label_7fa61c;
        default: break;
    }

    ctx->pc = 0x7fa5b0u;

    // 0x7fa5b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7fa5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7fa5b4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7fa5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7fa5b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7fa5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7fa5bc: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x7fa5bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa5c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7fa5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7fa5c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7fa5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa5c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7fa5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7fa5cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7fa5ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa5d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7fa5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7fa5d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7fa5d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa5d8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7fa5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7fa5dc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7fa5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa5e0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7fa5e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa5e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa5e8: 0xc1fe070  jal         func_7F81C0
    ctx->pc = 0x7FA5E8u;
    SET_GPR_U32(ctx, 31, 0x7FA5F0u);
    ctx->pc = 0x7FA5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA5E8u;
    // 0x7fa5ec: 0x129a00b  movn        $s4, $t1, $t1 (Delay Slot)
    if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F81C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F81C0u, 0x7FA5E8u, 0x7FA5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA5F0u;
label_7fa5f0:
    // 0x7fa5f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA5F0u;
    {
        const bool branch_taken_0x7fa5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FA5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA5F0u;
        // 0x7fa5f4: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa5f0) {
            ctx->pc = 0x7FA600u;
            goto label_7fa600;
        }
    }
    ctx->pc = 0x7FA5F8u;
    // 0x7fa5f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7FA5F8u;
    {
        const bool branch_taken_0x7fa5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA5F8u;
        // 0x7fa5fc: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa5f8) {
            ctx->pc = 0x7FA630u;
            goto label_7fa630;
        }
    }
    ctx->pc = 0x7FA600u;
label_7fa600:
    // 0x7fa600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fa600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa604: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7fa604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa608: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fa608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa60c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7fa60cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa610: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7fa610u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa614: 0xc202696  jal         func_809A58
    ctx->pc = 0x7FA614u;
    SET_GPR_U32(ctx, 31, 0x7FA61Cu);
    ctx->pc = 0x7FA618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA614u;
    // 0x7fa618: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809A58u, 0x7FA614u, 0x7FA61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA61Cu;
label_7fa61c:
    // 0x7fa61c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fa61cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa620: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA620u;
    {
        const bool branch_taken_0x7fa620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA620u;
        // 0x7fa624: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa620) {
            ctx->pc = 0x7FA630u;
            goto label_7fa630;
        }
    }
    ctx->pc = 0x7FA628u;
    // 0x7fa628: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7FA628u;
    {
        const bool branch_taken_0x7fa628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fa628) {
            ctx->pc = 0x7FA62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA628u;
            // 0x7fa62c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA630u;
            goto label_7fa630;
        }
    }
    ctx->pc = 0x7FA630u;
label_7fa630:
    // 0x7fa630: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7fa630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fa634: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7fa634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa638: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7fa638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fa63c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7fa63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fa640: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7fa640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fa644: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7fa644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fa648: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7fa648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fa64c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa650: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA650u;
        // 0x7fa654: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA658u;
}
