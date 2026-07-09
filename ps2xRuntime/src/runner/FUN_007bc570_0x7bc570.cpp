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

// Function: FUN_007bc570
// Address: 0x7bc570 - 0x7bc5e0
void FUN_007bc570_0x7bc570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc570_0x7bc570");
#endif

    switch (ctx->pc) {
        case 0x7bc5a4u: goto label_7bc5a4;
        case 0x7bc5bcu: goto label_7bc5bc;
        case 0x7bc5c8u: goto label_7bc5c8;
        default: break;
    }

    ctx->pc = 0x7bc570u;

    // 0x7bc570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bc570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bc574: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc574u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc578: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bc578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bc57c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bc57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bc580: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7bc580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bc584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bc588: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC588u;
    {
        const bool branch_taken_0x7bc588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC588u;
        // 0x7bc58c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc588) {
            ctx->pc = 0x7BC59Cu;
            goto label_7bc59c;
        }
    }
    ctx->pc = 0x7BC590u;
    // 0x7bc590: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x7bc590u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x7bc594: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7BC594u;
    {
        const bool branch_taken_0x7bc594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC594u;
        // 0x7bc598: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc594) {
            ctx->pc = 0x7BC5C0u;
            goto label_7bc5c0;
        }
    }
    ctx->pc = 0x7BC59Cu;
label_7bc59c:
    // 0x7bc59c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7BC59Cu;
    SET_GPR_U32(ctx, 31, 0x7BC5A4u);
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7BC59Cu, 0x7BC5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC5A4u;
label_7bc5a4:
    // 0x7bc5a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC5A4u;
    {
        const bool branch_taken_0x7bc5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bc5a4) {
            ctx->pc = 0x7BC5B4u;
            goto label_7bc5b4;
        }
    }
    ctx->pc = 0x7BC5ACu;
    // 0x7bc5ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BC5ACu;
    {
        const bool branch_taken_0x7bc5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC5ACu;
        // 0x7bc5b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc5ac) {
            ctx->pc = 0x7BC5C0u;
            goto label_7bc5c0;
        }
    }
    ctx->pc = 0x7BC5B4u;
label_7bc5b4:
    // 0x7bc5b4: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7BC5B4u;
    SET_GPR_U32(ctx, 31, 0x7BC5BCu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7BC5B4u, 0x7BC5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC5BCu;
label_7bc5bc:
    // 0x7bc5bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bc5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bc5c0:
    // 0x7bc5c0: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC5C0u;
    SET_GPR_U32(ctx, 31, 0x7BC5C8u);
    ctx->pc = 0x7BC5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC5C0u;
    // 0x7bc5c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC5C0u, 0x7BC5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC5C8u;
label_7bc5c8:
    // 0x7bc5c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bc5c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc5cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bc5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc5d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bc5d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC5D8u;
        // 0x7bc5dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC5E0u;
}
