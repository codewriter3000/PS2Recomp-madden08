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

// Function: sub_005A55E0
// Address: 0x5a55e0 - 0x5a5698
void sub_005A55E0_0x5a55e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A55E0_0x5a55e0");
#endif

    switch (ctx->pc) {
        case 0x5a5618u: goto label_5a5618;
        case 0x5a562cu: goto label_5a562c;
        case 0x5a5648u: goto label_5a5648;
        case 0x5a5670u: goto label_5a5670;
        default: break;
    }

    ctx->pc = 0x5a55e0u;

    // 0x5a55e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5a55e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5a55e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5a55e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5a55e8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5a55e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5a55ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5a55ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a55f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5a55f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5a55f4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x5a55f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a55f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5a55f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5a55fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a55fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5600: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5a5600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5a5604: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5a5604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5608: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5a5608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5a560c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5a560cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a5610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a5614: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x5a5614u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
label_5a5618:
    // 0x5a5618: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5a5618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a561c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5620: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5a5620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5624: 0xc169568  jal         func_5A55A0
    ctx->pc = 0x5A5624u;
    SET_GPR_U32(ctx, 31, 0x5A562Cu);
    ctx->pc = 0x5A5628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5624u;
    // 0x5a5628: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A55A0u, 0x5A5624u, 0x5A562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A562Cu;
label_5a562c:
    // 0x5a562c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5a562cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5a5630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a5630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5634: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5a5634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5638: 0x26a59e88  addiu       $a1, $s5, -0x6178
    ctx->pc = 0x5a5638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942344));
    // 0x5a563c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5a563cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A5640u;
    SET_GPR_U32(ctx, 31, 0x5A5648u);
    ctx->pc = 0x5A5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5640u;
    // 0x5a5644: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A5640u, 0x5A5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5648u;
label_5a5648:
    // 0x5a5648: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5a5648u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a564c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5a564cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a5650: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x5a5650u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a5654: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5A5654u;
    {
        const bool branch_taken_0x5a5654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5654u;
        // 0x5a5658: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5654) {
            ctx->pc = 0x5A5618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a5618;
        }
    }
    ctx->pc = 0x5A565Cu;
    // 0x5a565c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5660: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a5660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a5664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5668: 0xc168c02  jal         func_5A3008
    ctx->pc = 0x5A5668u;
    SET_GPR_U32(ctx, 31, 0x5A5670u);
    ctx->pc = 0x5A566Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5668u;
    // 0x5a566c: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A3008u, 0x5A5668u, 0x5A5670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5670u;
label_5a5670:
    // 0x5a5670: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5a5670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a5674: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5a5674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a5678: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5a5678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a567c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5a567cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a5680: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5a5680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5684: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5a5684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a568c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A568Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A568Cu;
        // 0x5a5690: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A568Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5694u;
    // 0x5a5694: 0x0  nop
    ctx->pc = 0x5a5694u;
    // NOP
}
