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

// Function: sub_006A74B8
// Address: 0x6a74b8 - 0x6a7558
void sub_006A74B8_0x6a74b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A74B8_0x6a74b8");
#endif

    switch (ctx->pc) {
        case 0x6a74f0u: goto label_6a74f0;
        case 0x6a74f8u: goto label_6a74f8;
        case 0x6a7500u: goto label_6a7500;
        case 0x6a7508u: goto label_6a7508;
        case 0x6a7528u: goto label_6a7528;
        case 0x6a7530u: goto label_6a7530;
        case 0x6a7538u: goto label_6a7538;
        default: break;
    }

    ctx->pc = 0x6a74b8u;

    // 0x6a74b8: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6a74b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6a74bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a74bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a74c0: 0x2483bdf8  addiu       $v1, $a0, -0x4208
    ctx->pc = 0x6a74c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950392));
    // 0x6a74c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a74c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a74c8: 0xac80bdf8  sw          $zero, -0x4208($a0)
    ctx->pc = 0x6a74c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86BDF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86BDF8u, _value); } while (0);
    // 0x6a74cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a74ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a74d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a74d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a74d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a74d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a74d8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6a74d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86BE00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86BE00u, _value); } while (0);
    // 0x6a74dc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x6a74dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86BE04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86BE04u, _value); } while (0);
    // 0x6a74e0: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6a74e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86BDFCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BDFCu, _value); } while (0);
    // 0x6a74e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a74e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a74e8: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6A74E8u;
    SET_GPR_U32(ctx, 31, 0x6A74F0u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6A74E8u, 0x6A74F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A74F0u;
label_6a74f0:
    // 0x6a74f0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A74F0u;
    SET_GPR_U32(ctx, 31, 0x6A74F8u);
    ctx->pc = 0x6A74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A74F0u;
    // 0x6a74f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A74F0u, 0x6A74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A74F8u;
label_6a74f8:
    // 0x6a74f8: 0xc126888  jal         func_49A220
    ctx->pc = 0x6A74F8u;
    SET_GPR_U32(ctx, 31, 0x6A7500u);
    ctx->pc = 0x6A74FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A74F8u;
    // 0x6a74fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6A74F8u, 0x6A7500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7500u;
label_6a7500:
    // 0x6a7500: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6A7500u;
    SET_GPR_U32(ctx, 31, 0x6A7508u);
    ctx->pc = 0x6A7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7500u;
    // 0x6a7504: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6A7500u, 0x6A7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7508u;
label_6a7508:
    // 0x6a7508: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A7508u;
    {
        const bool branch_taken_0x6a7508 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a7508) {
            ctx->pc = 0x6A750Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7508u;
            // 0x6a750c: 0xaf82b534  sw          $v0, -0x4ACC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294948148), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A751Cu;
            goto label_6a751c;
        }
    }
    ctx->pc = 0x6A7510u;
    // 0x6a7510: 0xaf91b534  sw          $s1, -0x4ACC($gp)
    ctx->pc = 0x6a7510u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948148), GPR_U32(ctx, 17));
    // 0x6a7514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A7514u;
    {
        const bool branch_taken_0x6a7514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7514u;
        // 0x6a7518: 0xaf82b538  sw          $v0, -0x4AC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7514) {
            ctx->pc = 0x6A7520u;
            goto label_6a7520;
        }
    }
    ctx->pc = 0x6A751Cu;
label_6a751c:
    // 0x6a751c: 0xaf91b538  sw          $s1, -0x4AC8($gp)
    ctx->pc = 0x6a751cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948152), GPR_U32(ctx, 17));
label_6a7520:
    // 0x6a7520: 0xc1a9d88  jal         func_6A7620
    ctx->pc = 0x6A7520u;
    SET_GPR_U32(ctx, 31, 0x6A7528u);
    ctx->pc = 0x6A7620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7620u, 0x6A7520u, 0x6A7528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7528u;
label_6a7528:
    // 0x6a7528: 0xc1a9e32  jal         func_6A78C8
    ctx->pc = 0x6A7528u;
    SET_GPR_U32(ctx, 31, 0x6A7530u);
    ctx->pc = 0x6A752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7528u;
    // 0x6a752c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A78C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A78C8u, 0x6A7528u, 0x6A7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7530u;
label_6a7530:
    // 0x6a7530: 0xc1a9e88  jal         func_6A7A20
    ctx->pc = 0x6A7530u;
    SET_GPR_U32(ctx, 31, 0x6A7538u);
    ctx->pc = 0x6A7A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7A20u, 0x6A7530u, 0x6A7538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7538u;
label_6a7538:
    // 0x6a7538: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a7538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a753c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a753cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7540: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a7540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7548: 0xaf82b55c  sw          $v0, -0x4AA4($gp)
    ctx->pc = 0x6a7548u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948188), GPR_U32(ctx, 2));
    // 0x6a754c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A754Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A754Cu;
        // 0x6a7550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A754Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7554u;
    // 0x6a7554: 0x0  nop
    ctx->pc = 0x6a7554u;
    // NOP
}
