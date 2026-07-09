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

// Function: sub_0068D8E0
// Address: 0x68d8e0 - 0x68d9b0
void sub_0068D8E0_0x68d8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D8E0_0x68d8e0");
#endif

    switch (ctx->pc) {
        case 0x68d90cu: goto label_68d90c;
        case 0x68d918u: goto label_68d918;
        case 0x68d920u: goto label_68d920;
        case 0x68d930u: goto label_68d930;
        case 0x68d94cu: goto label_68d94c;
        case 0x68d954u: goto label_68d954;
        case 0x68d95cu: goto label_68d95c;
        case 0x68d964u: goto label_68d964;
        case 0x68d984u: goto label_68d984;
        case 0x68d994u: goto label_68d994;
        default: break;
    }

    ctx->pc = 0x68d8e0u;

    // 0x68d8e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68d8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68d8e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x68d8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x68d8e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68d8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68d8ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68d8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68d8f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68d8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d8f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68d8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68d8f8: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x68D8F8u;
    {
        const bool branch_taken_0x68d8f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D8F8u;
        // 0x68d8fc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d8f8) {
            ctx->pc = 0x68D98Cu;
            goto label_68d98c;
        }
    }
    ctx->pc = 0x68D900u;
    // 0x68d900: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x68d900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x68d904: 0xc19e3aa  jal         func_678EA8
    ctx->pc = 0x68D904u;
    SET_GPR_U32(ctx, 31, 0x68D90Cu);
    ctx->pc = 0x68D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D904u;
    // 0x68d908: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EA8u, 0x68D904u, 0x68D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D90Cu;
label_68d90c:
    // 0x68d90c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68d90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d910: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x68D910u;
    SET_GPR_U32(ctx, 31, 0x68D918u);
    ctx->pc = 0x68D914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D910u;
    // 0x68d914: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x68D910u, 0x68D918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D918u;
label_68d918:
    // 0x68d918: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x68D918u;
    SET_GPR_U32(ctx, 31, 0x68D920u);
    ctx->pc = 0x68D91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D918u;
    // 0x68d91c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x68D918u, 0x68D920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D920u;
label_68d920:
    // 0x68d920: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x68d920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d924: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68d924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d928: 0xc10e786  jal         func_439E18
    ctx->pc = 0x68D928u;
    SET_GPR_U32(ctx, 31, 0x68D930u);
    ctx->pc = 0x68D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D928u;
    // 0x68d92c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439E18u, 0x68D928u, 0x68D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D930u;
label_68d930:
    // 0x68d930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68d930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d934: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68d934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68d938: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x68d938u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x68d93c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68D93Cu;
    {
        const bool branch_taken_0x68d93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68d93c) {
            ctx->pc = 0x68D94Cu;
            goto label_68d94c;
        }
    }
    ctx->pc = 0x68D944u;
    // 0x68d944: 0xc1050c8  jal         func_414320
    ctx->pc = 0x68D944u;
    SET_GPR_U32(ctx, 31, 0x68D94Cu);
    ctx->pc = 0x414320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414320u, 0x68D944u, 0x68D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D94Cu;
label_68d94c:
    // 0x68d94c: 0xc1050d2  jal         func_414348
    ctx->pc = 0x68D94Cu;
    SET_GPR_U32(ctx, 31, 0x68D954u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x68D94Cu, 0x68D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D954u;
label_68d954:
    // 0x68d954: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x68D954u;
    SET_GPR_U32(ctx, 31, 0x68D95Cu);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x68D954u, 0x68D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D95Cu;
label_68d95c:
    // 0x68d95c: 0xc19e41e  jal         func_679078
    ctx->pc = 0x68D95Cu;
    SET_GPR_U32(ctx, 31, 0x68D964u);
    ctx->pc = 0x679078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679078u, 0x68D95Cu, 0x68D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D964u;
label_68d964:
    // 0x68d964: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x68d964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68d968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d96c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68d96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d970: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x68d970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d974: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x68d974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x68d978: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x68d978u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d97c: 0xc109202  jal         func_424808
    ctx->pc = 0x68D97Cu;
    SET_GPR_U32(ctx, 31, 0x68D984u);
    ctx->pc = 0x68D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D97Cu;
    // 0x68d980: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424808u, 0x68D97Cu, 0x68D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D984u;
label_68d984:
    // 0x68d984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68D984u;
    {
        const bool branch_taken_0x68d984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D984u;
        // 0x68d988: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d984) {
            ctx->pc = 0x68D998u;
            goto label_68d998;
        }
    }
    ctx->pc = 0x68D98Cu;
label_68d98c:
    // 0x68d98c: 0xc19e39e  jal         func_678E78
    ctx->pc = 0x68D98Cu;
    SET_GPR_U32(ctx, 31, 0x68D994u);
    ctx->pc = 0x678E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678E78u, 0x68D98Cu, 0x68D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D994u;
label_68d994:
    // 0x68d994: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68d994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_68d998:
    // 0x68d998: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68d998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68d99c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68d99cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68d9a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x68D9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D9A4u;
        // 0x68d9a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D9ACu;
    // 0x68d9ac: 0x0  nop
    ctx->pc = 0x68d9acu;
    // NOP
}
