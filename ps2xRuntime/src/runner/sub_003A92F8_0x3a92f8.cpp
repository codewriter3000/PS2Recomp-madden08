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

// Function: sub_003A92F8
// Address: 0x3a92f8 - 0x3a9378
void sub_003A92F8_0x3a92f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A92F8_0x3a92f8");
#endif

    switch (ctx->pc) {
        case 0x3a92f8u: goto label_3a92f8;
        case 0x3a92fcu: goto label_3a92fc;
        case 0x3a9300u: goto label_3a9300;
        case 0x3a9304u: goto label_3a9304;
        case 0x3a9308u: goto label_3a9308;
        case 0x3a930cu: goto label_3a930c;
        case 0x3a9310u: goto label_3a9310;
        case 0x3a9314u: goto label_3a9314;
        case 0x3a9318u: goto label_3a9318;
        case 0x3a931cu: goto label_3a931c;
        case 0x3a9320u: goto label_3a9320;
        case 0x3a9324u: goto label_3a9324;
        case 0x3a9328u: goto label_3a9328;
        case 0x3a932cu: goto label_3a932c;
        case 0x3a9330u: goto label_3a9330;
        case 0x3a9334u: goto label_3a9334;
        case 0x3a9338u: goto label_3a9338;
        case 0x3a933cu: goto label_3a933c;
        case 0x3a9340u: goto label_3a9340;
        case 0x3a9344u: goto label_3a9344;
        case 0x3a9348u: goto label_3a9348;
        case 0x3a934cu: goto label_3a934c;
        case 0x3a9350u: goto label_3a9350;
        case 0x3a9354u: goto label_3a9354;
        case 0x3a9358u: goto label_3a9358;
        case 0x3a935cu: goto label_3a935c;
        case 0x3a9360u: goto label_3a9360;
        case 0x3a9364u: goto label_3a9364;
        case 0x3a9368u: goto label_3a9368;
        case 0x3a936cu: goto label_3a936c;
        case 0x3a9370u: goto label_3a9370;
        case 0x3a9374u: goto label_3a9374;
        default: break;
    }

    ctx->pc = 0x3a92f8u;

label_3a92f8:
    // 0x3a92f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a92f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a92fc:
    // 0x3a92fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a92fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9300:
    // 0x3a9300: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a9304:
    // 0x3a9304: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a9304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a9308:
    // 0x3a9308: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a9308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a930c:
    // 0x3a930c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a9310:
    // 0x3a9310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a9314:
    // 0x3a9314: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x3a9314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3a9318:
    // 0x3a9318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a931c:
    // 0x3a931c: 0xc11714a  jal         func_45C528
label_3a9320:
    if (ctx->pc == 0x3A9320u) {
        ctx->pc = 0x3A9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A931Cu;
        // 0x3a9320: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9324u;
        goto label_3a9324;
    }
    ctx->pc = 0x3A931Cu;
    SET_GPR_U32(ctx, 31, 0x3A9324u);
    ctx->pc = 0x3A9320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A931Cu;
    // 0x3a9320: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C528u, 0x3A931Cu, 0x3A9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9324u;
label_3a9324:
    // 0x3a9324: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a9324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3a9328:
    // 0x3a9328: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a932c:
    // 0x3a932c: 0x246304e8  addiu       $v1, $v1, 0x4E8
    ctx->pc = 0x3a932cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1256));
label_3a9330:
    // 0x3a9330: 0x24420510  addiu       $v0, $v0, 0x510
    ctx->pc = 0x3a9330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
label_3a9334:
    // 0x3a9334: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3a9334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3a9338:
    // 0x3a9338: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3a9338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3a933c:
    // 0x3a933c: 0xc115ad6  jal         func_456B58
label_3a9340:
    if (ctx->pc == 0x3A9340u) {
        ctx->pc = 0x3A9340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A933Cu;
        // 0x3a9340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9344u;
        goto label_3a9344;
    }
    ctx->pc = 0x3A933Cu;
    SET_GPR_U32(ctx, 31, 0x3A9344u);
    ctx->pc = 0x3A9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A933Cu;
    // 0x3a9340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A933Cu, 0x3A9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9344u;
label_3a9344:
    // 0x3a9344: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a9344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a9348:
    // 0x3a9348: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a9348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a934c:
    // 0x3a934c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a934cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a9350:
    // 0x3a9350: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x3a9350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a9354:
    // 0x3a9354: 0xc0f809  jalr        $a2
label_3a9358:
    if (ctx->pc == 0x3A9358u) {
        ctx->pc = 0x3A9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9354u;
        // 0x3a9358: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A935Cu;
        goto label_3a935c;
    }
    ctx->pc = 0x3A9354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A935Cu);
        ctx->pc = 0x3A9358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9354u;
        // 0x3a9358: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9354u, 0x3A935Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A935Cu;
label_3a935c:
    // 0x3a935c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a935cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a9360:
    // 0x3a9360: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a9360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a9364:
    // 0x3a9364: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a9368:
    // 0x3a9368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a936c:
    // 0x3a936c: 0x3e00008  jr          $ra
label_3a9370:
    if (ctx->pc == 0x3A9370u) {
        ctx->pc = 0x3A9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A936Cu;
        // 0x3a9370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9374u;
        goto label_3a9374;
    }
    ctx->pc = 0x3A936Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A936Cu;
        // 0x3a9370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A936Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9374u;
label_3a9374:
    // 0x3a9374: 0x0  nop
    ctx->pc = 0x3a9374u;
    // NOP
}
