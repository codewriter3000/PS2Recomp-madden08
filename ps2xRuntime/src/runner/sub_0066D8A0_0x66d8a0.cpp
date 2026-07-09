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

// Function: sub_0066D8A0
// Address: 0x66d8a0 - 0x66d960
void sub_0066D8A0_0x66d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D8A0_0x66d8a0");
#endif

    switch (ctx->pc) {
        case 0x66d8e4u: goto label_66d8e4;
        case 0x66d908u: goto label_66d908;
        case 0x66d91cu: goto label_66d91c;
        case 0x66d92cu: goto label_66d92c;
        default: break;
    }

    ctx->pc = 0x66d8a0u;

    // 0x66d8a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x66d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x66d8a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x66d8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x66d8a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x66d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x66d8ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66d8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x66d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x66d8b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66d8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x66d8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x66d8bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66d8bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8c0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x66d8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x66d8c4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x66d8c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8c8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x66d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x66d8cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x66d8ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x66d8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x66d8d4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x66d8d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d8dc: 0xc19b5b4  jal         func_66D6D0
    ctx->pc = 0x66D8DCu;
    SET_GPR_U32(ctx, 31, 0x66D8E4u);
    ctx->pc = 0x66D8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D8DCu;
    // 0x66d8e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6D0u, 0x66D8DCu, 0x66D8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D8E4u;
label_66d8e4:
    // 0x66d8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66d8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8e8: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x66D8E8u;
    {
        const bool branch_taken_0x66d8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D8E8u;
        // 0x66d8ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d8e8) {
            ctx->pc = 0x66D924u;
            goto label_66d924;
        }
    }
    ctx->pc = 0x66D8F0u;
    // 0x66d8f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x66d8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x66d8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x66d8f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d8fc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x66d8fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d900: 0xc19b5fc  jal         func_66D7F0
    ctx->pc = 0x66D900u;
    SET_GPR_U32(ctx, 31, 0x66D908u);
    ctx->pc = 0x66D904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D900u;
    // 0x66d904: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D7F0u, 0x66D900u, 0x66D908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D908u;
label_66d908:
    // 0x66d908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66d908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d90c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66D90Cu;
    {
        const bool branch_taken_0x66d90c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66d90c) {
            ctx->pc = 0x66D924u;
            goto label_66d924;
        }
    }
    ctx->pc = 0x66D914u;
    // 0x66d914: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x66D914u;
    SET_GPR_U32(ctx, 31, 0x66D91Cu);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D914u, 0x66D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D91Cu;
label_66d91c:
    // 0x66d91c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66D91Cu;
    {
        const bool branch_taken_0x66d91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D91Cu;
        // 0x66d920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d91c) {
            ctx->pc = 0x66D92Cu;
            goto label_66d92c;
        }
    }
    ctx->pc = 0x66D924u;
label_66d924:
    // 0x66d924: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x66D924u;
    SET_GPR_U32(ctx, 31, 0x66D92Cu);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D924u, 0x66D92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D92Cu;
label_66d92c:
    // 0x66d92c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66d92cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d930: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x66d930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66d934: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x66d934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66d938: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x66d938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66d93c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x66d93cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66d940: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x66d940u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d944: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x66d944u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d948: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x66d948u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d94c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d950: 0x3e00008  jr          $ra
    ctx->pc = 0x66D950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D950u;
        // 0x66d954: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D958u;
    // 0x66d958: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66d958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66d95c: 0x0  nop
    ctx->pc = 0x66d95cu;
    // NOP
}
