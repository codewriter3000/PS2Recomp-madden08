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

// Function: FUN_004be570
// Address: 0x4be570 - 0x4be628
void FUN_004be570_0x4be570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be570_0x4be570");
#endif

    switch (ctx->pc) {
        case 0x4be588u: goto label_4be588;
        case 0x4be5a4u: goto label_4be5a4;
        case 0x4be5b4u: goto label_4be5b4;
        case 0x4be5c0u: goto label_4be5c0;
        case 0x4be5c8u: goto label_4be5c8;
        case 0x4be5d0u: goto label_4be5d0;
        case 0x4be5d8u: goto label_4be5d8;
        case 0x4be5e0u: goto label_4be5e0;
        case 0x4be600u: goto label_4be600;
        case 0x4be614u: goto label_4be614;
        default: break;
    }

    ctx->pc = 0x4be570u;

    // 0x4be570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4be570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4be574: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4be574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4be578: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4be578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4be57c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be580: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x4BE580u;
    SET_GPR_U32(ctx, 31, 0x4BE588u);
    ctx->pc = 0x4BE584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE580u;
    // 0x4be584: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x4BE580u, 0x4BE588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE588u;
label_4be588:
    // 0x4be588: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BE588u;
    {
        const bool branch_taken_0x4be588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4be588) {
            ctx->pc = 0x4BE58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BE588u;
            // 0x4be58c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BE5A8u;
            goto label_4be5a8;
        }
    }
    ctx->pc = 0x4BE590u;
    // 0x4be590: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4be590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4be594: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4be594u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4be598: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4be598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4be59c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x4BE59Cu;
    SET_GPR_U32(ctx, 31, 0x4BE5A4u);
    ctx->pc = 0x4BE5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE59Cu;
    // 0x4be5a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x4BE59Cu, 0x4BE5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5A4u;
label_4be5a4:
    // 0x4be5a4: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4be5a4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4be5a8:
    // 0x4be5a8: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4be5a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4be5ac: 0xc12469e  jal         func_491A78
    ctx->pc = 0x4BE5ACu;
    SET_GPR_U32(ctx, 31, 0x4BE5B4u);
    ctx->pc = 0x4BE5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5ACu;
    // 0x4be5b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491A78u, 0x4BE5ACu, 0x4BE5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5B4u;
label_4be5b4:
    // 0x4be5b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4be5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be5b8: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x4BE5B8u;
    SET_GPR_U32(ctx, 31, 0x4BE5C0u);
    ctx->pc = 0x4BE5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5B8u;
    // 0x4be5bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x4BE5B8u, 0x4BE5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5C0u;
label_4be5c0:
    // 0x4be5c0: 0xc1702c6  jal         func_5C0B18
    ctx->pc = 0x4BE5C0u;
    SET_GPR_U32(ctx, 31, 0x4BE5C8u);
    ctx->pc = 0x4BE5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5C0u;
    // 0x4be5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B18u, 0x4BE5C0u, 0x4BE5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5C8u;
label_4be5c8:
    // 0x4be5c8: 0xc170da2  jal         func_5C3688
    ctx->pc = 0x4BE5C8u;
    SET_GPR_U32(ctx, 31, 0x4BE5D0u);
    ctx->pc = 0x4BE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5C8u;
    // 0x4be5cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3688u, 0x4BE5C8u, 0x4BE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5D0u;
label_4be5d0:
    // 0x4be5d0: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x4BE5D0u;
    SET_GPR_U32(ctx, 31, 0x4BE5D8u);
    ctx->pc = 0x4BE5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5D0u;
    // 0x4be5d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x4BE5D0u, 0x4BE5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5D8u;
label_4be5d8:
    // 0x4be5d8: 0xc17279a  jal         func_5C9E68
    ctx->pc = 0x4BE5D8u;
    SET_GPR_U32(ctx, 31, 0x4BE5E0u);
    ctx->pc = 0x4BE5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5D8u;
    // 0x4be5dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9E68u, 0x4BE5D8u, 0x4BE5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE5E0u;
label_4be5e0:
    // 0x4be5e0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4be5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4be5e4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4be5e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be5e8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4be5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4be5ec: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4be5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4be5f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4be5f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4be5f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4be5f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4be5f8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BE5F8u;
    SET_GPR_U32(ctx, 31, 0x4BE600u);
    ctx->pc = 0x4BE5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE5F8u;
    // 0x4be5fc: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BE5F8u, 0x4BE600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE600u;
label_4be600:
    // 0x4be600: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4be600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4be604: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4be604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4be608: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4be608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4be60c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4BE60Cu;
    SET_GPR_U32(ctx, 31, 0x4BE614u);
    ctx->pc = 0x4BE610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE60Cu;
    // 0x4be610: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4BE60Cu, 0x4BE614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE614u;
label_4be614:
    // 0x4be614: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4be614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4be618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4be618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4be61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be620: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE620u;
        // 0x4be624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE628u;
}
