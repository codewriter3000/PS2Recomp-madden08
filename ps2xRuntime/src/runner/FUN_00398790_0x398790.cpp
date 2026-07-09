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

// Function: FUN_00398790
// Address: 0x398790 - 0x3987f8
void FUN_00398790_0x398790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398790_0x398790");
#endif

    switch (ctx->pc) {
        case 0x398790u: goto label_398790;
        case 0x398794u: goto label_398794;
        case 0x398798u: goto label_398798;
        case 0x39879cu: goto label_39879c;
        case 0x3987a0u: goto label_3987a0;
        case 0x3987a4u: goto label_3987a4;
        case 0x3987a8u: goto label_3987a8;
        case 0x3987acu: goto label_3987ac;
        case 0x3987b0u: goto label_3987b0;
        case 0x3987b4u: goto label_3987b4;
        case 0x3987b8u: goto label_3987b8;
        case 0x3987bcu: goto label_3987bc;
        case 0x3987c0u: goto label_3987c0;
        case 0x3987c4u: goto label_3987c4;
        case 0x3987c8u: goto label_3987c8;
        case 0x3987ccu: goto label_3987cc;
        case 0x3987d0u: goto label_3987d0;
        case 0x3987d4u: goto label_3987d4;
        case 0x3987d8u: goto label_3987d8;
        case 0x3987dcu: goto label_3987dc;
        case 0x3987e0u: goto label_3987e0;
        case 0x3987e4u: goto label_3987e4;
        case 0x3987e8u: goto label_3987e8;
        case 0x3987ecu: goto label_3987ec;
        case 0x3987f0u: goto label_3987f0;
        case 0x3987f4u: goto label_3987f4;
        default: break;
    }

    ctx->pc = 0x398790u;

label_398790:
    // 0x398790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_398794:
    // 0x398794: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398798:
    // 0x398798: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39879c:
    // 0x39879c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3987a0:
    if (ctx->pc == 0x3987A0u) {
        ctx->pc = 0x3987A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39879Cu;
        // 0x3987a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987A4u;
        goto label_3987a4;
    }
    ctx->pc = 0x39879Cu;
    {
        const bool branch_taken_0x39879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3987A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39879Cu;
        // 0x3987a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39879c) {
            ctx->pc = 0x3987E0u;
            goto label_3987e0;
        }
    }
    ctx->pc = 0x3987A4u;
label_3987a4:
    // 0x3987a4: 0xc0e94d2  jal         func_3A5348
label_3987a8:
    if (ctx->pc == 0x3987A8u) {
        ctx->pc = 0x3987A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987A4u;
        // 0x3987a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987ACu;
        goto label_3987ac;
    }
    ctx->pc = 0x3987A4u;
    SET_GPR_U32(ctx, 31, 0x3987ACu);
    ctx->pc = 0x3987A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3987A4u;
    // 0x3987a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3987A4u, 0x3987ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3987ACu;
label_3987ac:
    // 0x3987ac: 0xc0df54c  jal         func_37D530
label_3987b0:
    if (ctx->pc == 0x3987B0u) {
        ctx->pc = 0x3987B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987ACu;
        // 0x3987b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987B4u;
        goto label_3987b4;
    }
    ctx->pc = 0x3987ACu;
    SET_GPR_U32(ctx, 31, 0x3987B4u);
    ctx->pc = 0x3987B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3987ACu;
    // 0x3987b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3987ACu, 0x3987B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3987B4u;
label_3987b4:
    // 0x3987b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3987b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3987b8:
    // 0x3987b8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3987b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3987bc:
    // 0x3987bc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3987bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3987c0:
    // 0x3987c0: 0xa0f809  jalr        $a1
label_3987c4:
    if (ctx->pc == 0x3987C4u) {
        ctx->pc = 0x3987C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987C0u;
        // 0x3987c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987C8u;
        goto label_3987c8;
    }
    ctx->pc = 0x3987C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3987C8u);
        ctx->pc = 0x3987C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987C0u;
        // 0x3987c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3987C0u, 0x3987C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3987C8u;
label_3987c8:
    // 0x3987c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3987c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3987cc:
    // 0x3987cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3987ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3987d0:
    // 0x3987d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3987d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3987d4:
    // 0x3987d4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3987d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3987d8:
    // 0x3987d8: 0xc0f809  jalr        $a2
label_3987dc:
    if (ctx->pc == 0x3987DCu) {
        ctx->pc = 0x3987DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987D8u;
        // 0x3987dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987E0u;
        goto label_3987e0;
    }
    ctx->pc = 0x3987D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3987E0u);
        ctx->pc = 0x3987DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987D8u;
        // 0x3987dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3987D8u, 0x3987E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3987E0u;
label_3987e0:
    // 0x3987e0: 0xc0e94f0  jal         func_3A53C0
label_3987e4:
    if (ctx->pc == 0x3987E4u) {
        ctx->pc = 0x3987E8u;
        goto label_3987e8;
    }
    ctx->pc = 0x3987E0u;
    SET_GPR_U32(ctx, 31, 0x3987E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3987E0u, 0x3987E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3987E8u;
label_3987e8:
    // 0x3987e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3987e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3987ec:
    // 0x3987ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3987ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3987f0:
    // 0x3987f0: 0x3e00008  jr          $ra
label_3987f4:
    if (ctx->pc == 0x3987F4u) {
        ctx->pc = 0x3987F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987F0u;
        // 0x3987f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3987F8u;
        goto label_fallthrough_0x3987f0;
    }
    ctx->pc = 0x3987F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3987F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3987F0u;
        // 0x3987f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3987F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3987f0:
    ctx->pc = 0x3987F8u;
}
