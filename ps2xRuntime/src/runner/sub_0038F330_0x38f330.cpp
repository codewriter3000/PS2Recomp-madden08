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

// Function: sub_0038F330
// Address: 0x38f330 - 0x38f3a8
void sub_0038F330_0x38f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F330_0x38f330");
#endif

    switch (ctx->pc) {
        case 0x38f330u: goto label_38f330;
        case 0x38f334u: goto label_38f334;
        case 0x38f338u: goto label_38f338;
        case 0x38f33cu: goto label_38f33c;
        case 0x38f340u: goto label_38f340;
        case 0x38f344u: goto label_38f344;
        case 0x38f348u: goto label_38f348;
        case 0x38f34cu: goto label_38f34c;
        case 0x38f350u: goto label_38f350;
        case 0x38f354u: goto label_38f354;
        case 0x38f358u: goto label_38f358;
        case 0x38f35cu: goto label_38f35c;
        case 0x38f360u: goto label_38f360;
        case 0x38f364u: goto label_38f364;
        case 0x38f368u: goto label_38f368;
        case 0x38f36cu: goto label_38f36c;
        case 0x38f370u: goto label_38f370;
        case 0x38f374u: goto label_38f374;
        case 0x38f378u: goto label_38f378;
        case 0x38f37cu: goto label_38f37c;
        case 0x38f380u: goto label_38f380;
        case 0x38f384u: goto label_38f384;
        case 0x38f388u: goto label_38f388;
        case 0x38f38cu: goto label_38f38c;
        case 0x38f390u: goto label_38f390;
        case 0x38f394u: goto label_38f394;
        case 0x38f398u: goto label_38f398;
        case 0x38f39cu: goto label_38f39c;
        case 0x38f3a0u: goto label_38f3a0;
        case 0x38f3a4u: goto label_38f3a4;
        default: break;
    }

    ctx->pc = 0x38f330u;

label_38f330:
    // 0x38f330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38f334:
    // 0x38f334: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38f334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38f338:
    // 0x38f338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38f338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38f33c:
    // 0x38f33c: 0x2442ec38  addiu       $v0, $v0, -0x13C8
    ctx->pc = 0x38f33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962232));
label_38f340:
    // 0x38f340: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38f340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f344:
    // 0x38f344: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38f344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38f348:
    // 0x38f348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f34c:
    // 0x38f34c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38f34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38f350:
    // 0x38f350: 0xc11717c  jal         func_45C5F0
label_38f354:
    if (ctx->pc == 0x38F354u) {
        ctx->pc = 0x38F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F350u;
        // 0x38f354: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F358u;
        goto label_38f358;
    }
    ctx->pc = 0x38F350u;
    SET_GPR_U32(ctx, 31, 0x38F358u);
    ctx->pc = 0x38F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F350u;
    // 0x38f354: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x38F350u, 0x38F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F358u;
label_38f358:
    // 0x38f358: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38f358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f35c:
    // 0x38f35c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x38f35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_38f360:
    // 0x38f360: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38f360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38f364:
    // 0x38f364: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x38f364u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38f368:
    // 0x38f368: 0xc0f809  jalr        $a2
label_38f36c:
    if (ctx->pc == 0x38F36Cu) {
        ctx->pc = 0x38F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F368u;
        // 0x38f36c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F370u;
        goto label_38f370;
    }
    ctx->pc = 0x38F368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38F370u);
        ctx->pc = 0x38F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F368u;
        // 0x38f36c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F368u, 0x38F370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F370u;
label_38f370:
    // 0x38f370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38f370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38f374:
    // 0x38f374: 0xc115cda  jal         func_457368
label_38f378:
    if (ctx->pc == 0x38F378u) {
        ctx->pc = 0x38F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F374u;
        // 0x38f378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F37Cu;
        goto label_38f37c;
    }
    ctx->pc = 0x38F374u;
    SET_GPR_U32(ctx, 31, 0x38F37Cu);
    ctx->pc = 0x38F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F374u;
    // 0x38f378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x38F374u, 0x38F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F37Cu;
label_38f37c:
    // 0x38f37c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x38f37cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_38f380:
    // 0x38f380: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_38f384:
    if (ctx->pc == 0x38F384u) {
        ctx->pc = 0x38F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F380u;
        // 0x38f384: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F388u;
        goto label_38f388;
    }
    ctx->pc = 0x38F380u;
    {
        const bool branch_taken_0x38f380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F380u;
        // 0x38f384: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f380) {
            ctx->pc = 0x38F394u;
            goto label_38f394;
        }
    }
    ctx->pc = 0x38F388u;
label_38f388:
    // 0x38f388: 0xc115cfa  jal         func_4573E8
label_38f38c:
    if (ctx->pc == 0x38F38Cu) {
        ctx->pc = 0x38F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F388u;
        // 0x38f38c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F390u;
        goto label_38f390;
    }
    ctx->pc = 0x38F388u;
    SET_GPR_U32(ctx, 31, 0x38F390u);
    ctx->pc = 0x38F38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F388u;
    // 0x38f38c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38F388u, 0x38F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F390u;
label_38f390:
    // 0x38f390: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38f390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38f394:
    // 0x38f394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38f394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f398:
    // 0x38f398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f39c:
    // 0x38f39c: 0x3e00008  jr          $ra
label_38f3a0:
    if (ctx->pc == 0x38F3A0u) {
        ctx->pc = 0x38F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F39Cu;
        // 0x38f3a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F3A4u;
        goto label_38f3a4;
    }
    ctx->pc = 0x38F39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F39Cu;
        // 0x38f3a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F3A4u;
label_38f3a4:
    // 0x38f3a4: 0x0  nop
    ctx->pc = 0x38f3a4u;
    // NOP
}
