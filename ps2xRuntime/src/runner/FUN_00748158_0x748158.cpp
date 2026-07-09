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

// Function: FUN_00748158
// Address: 0x748158 - 0x7481d0
void FUN_00748158_0x748158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748158_0x748158");
#endif

    switch (ctx->pc) {
        case 0x748158u: goto label_748158;
        case 0x74815cu: goto label_74815c;
        case 0x748160u: goto label_748160;
        case 0x748164u: goto label_748164;
        case 0x748168u: goto label_748168;
        case 0x74816cu: goto label_74816c;
        case 0x748170u: goto label_748170;
        case 0x748174u: goto label_748174;
        case 0x748178u: goto label_748178;
        case 0x74817cu: goto label_74817c;
        case 0x748180u: goto label_748180;
        case 0x748184u: goto label_748184;
        case 0x748188u: goto label_748188;
        case 0x74818cu: goto label_74818c;
        case 0x748190u: goto label_748190;
        case 0x748194u: goto label_748194;
        case 0x748198u: goto label_748198;
        case 0x74819cu: goto label_74819c;
        case 0x7481a0u: goto label_7481a0;
        case 0x7481a4u: goto label_7481a4;
        case 0x7481a8u: goto label_7481a8;
        case 0x7481acu: goto label_7481ac;
        case 0x7481b0u: goto label_7481b0;
        case 0x7481b4u: goto label_7481b4;
        case 0x7481b8u: goto label_7481b8;
        case 0x7481bcu: goto label_7481bc;
        case 0x7481c0u: goto label_7481c0;
        case 0x7481c4u: goto label_7481c4;
        case 0x7481c8u: goto label_7481c8;
        case 0x7481ccu: goto label_7481cc;
        default: break;
    }

    ctx->pc = 0x748158u;

label_748158:
    // 0x748158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_74815c:
    // 0x74815c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_748160:
    // 0x748160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_748164:
    // 0x748164: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x748164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_748168:
    // 0x748168: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x748168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_74816c:
    // 0x74816c: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x74816cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_748170:
    // 0x748170: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x748170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_748174:
    // 0x748174: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x748174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_748178:
    // 0x748178: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x748178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_74817c:
    // 0x74817c: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x74817cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_748180:
    // 0x748180: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x748180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_748184:
    // 0x748184: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x748184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_748188:
    // 0x748188: 0x60f809  jalr        $v1
label_74818c:
    if (ctx->pc == 0x74818Cu) {
        ctx->pc = 0x74818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748188u;
        // 0x74818c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748190u;
        goto label_748190;
    }
    ctx->pc = 0x748188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x748190u);
        ctx->pc = 0x74818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748188u;
        // 0x74818c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748188u, 0x748190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748190u;
label_748190:
    // 0x748190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748194:
    // 0x748194: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x748194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_748198:
    // 0x748198: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_74819c:
    if (ctx->pc == 0x74819Cu) {
        ctx->pc = 0x74819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748198u;
        // 0x74819c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7481A0u;
        goto label_7481a0;
    }
    ctx->pc = 0x748198u;
    {
        const bool branch_taken_0x748198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748198u;
        // 0x74819c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748198) {
            ctx->pc = 0x7481A4u;
            goto label_7481a4;
        }
    }
    ctx->pc = 0x7481A0u;
label_7481a0:
    // 0x7481a0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x7481a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_7481a4:
    // 0x7481a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7481a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7481a8:
    // 0x7481a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7481a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7481ac:
    // 0x7481ac: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x7481acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_7481b0:
    // 0x7481b0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x7481b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_7481b4:
    // 0x7481b4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x7481b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7481b8:
    // 0x7481b8: 0x40f809  jalr        $v0
label_7481bc:
    if (ctx->pc == 0x7481BCu) {
        ctx->pc = 0x7481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481B8u;
        // 0x7481bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7481C0u;
        goto label_7481c0;
    }
    ctx->pc = 0x7481B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7481C0u);
        ctx->pc = 0x7481BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481B8u;
        // 0x7481bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7481B8u, 0x7481C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7481C0u;
label_7481c0:
    // 0x7481c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7481c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7481c4:
    // 0x7481c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7481c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7481c8:
    // 0x7481c8: 0x3e00008  jr          $ra
label_7481cc:
    if (ctx->pc == 0x7481CCu) {
        ctx->pc = 0x7481CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481C8u;
        // 0x7481cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7481D0u;
        goto label_fallthrough_0x7481c8;
    }
    ctx->pc = 0x7481C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7481CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7481C8u;
        // 0x7481cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7481C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7481c8:
    ctx->pc = 0x7481D0u;
}
