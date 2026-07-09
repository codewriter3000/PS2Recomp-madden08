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

// Function: FUN_00369198
// Address: 0x369198 - 0x36920c
void FUN_00369198_0x369198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369198_0x369198");
#endif

    switch (ctx->pc) {
        case 0x369198u: goto label_369198;
        case 0x36919cu: goto label_36919c;
        case 0x3691a0u: goto label_3691a0;
        case 0x3691a4u: goto label_3691a4;
        case 0x3691a8u: goto label_3691a8;
        case 0x3691acu: goto label_3691ac;
        case 0x3691b0u: goto label_3691b0;
        case 0x3691b4u: goto label_3691b4;
        case 0x3691b8u: goto label_3691b8;
        case 0x3691bcu: goto label_3691bc;
        case 0x3691c0u: goto label_3691c0;
        case 0x3691c4u: goto label_3691c4;
        case 0x3691c8u: goto label_3691c8;
        case 0x3691ccu: goto label_3691cc;
        case 0x3691d0u: goto label_3691d0;
        case 0x3691d4u: goto label_3691d4;
        case 0x3691d8u: goto label_3691d8;
        case 0x3691dcu: goto label_3691dc;
        case 0x3691e0u: goto label_3691e0;
        case 0x3691e4u: goto label_3691e4;
        case 0x3691e8u: goto label_3691e8;
        case 0x3691ecu: goto label_3691ec;
        case 0x3691f0u: goto label_3691f0;
        case 0x3691f4u: goto label_3691f4;
        case 0x3691f8u: goto label_3691f8;
        case 0x3691fcu: goto label_3691fc;
        case 0x369200u: goto label_369200;
        case 0x369204u: goto label_369204;
        case 0x369208u: goto label_369208;
        default: break;
    }

    ctx->pc = 0x369198u;

label_369198:
    // 0x369198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36919c:
    // 0x36919c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3691a0:
    // 0x3691a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3691a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3691a4:
    // 0x3691a4: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3691a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3691a8:
    // 0x3691a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3691a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3691ac:
    // 0x3691ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3691acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3691b0:
    // 0x3691b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3691b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3691b4:
    // 0x3691b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3691b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3691b8:
    // 0x3691b8: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3691b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3691bc:
    // 0x3691bc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3691bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3691c0:
    // 0x3691c0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3691c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3691c4:
    // 0x3691c4: 0xc0d47c4  jal         func_351F10
label_3691c8:
    if (ctx->pc == 0x3691C8u) {
        ctx->pc = 0x3691C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691C4u;
        // 0x3691c8: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691CCu;
        goto label_3691cc;
    }
    ctx->pc = 0x3691C4u;
    SET_GPR_U32(ctx, 31, 0x3691CCu);
    ctx->pc = 0x3691C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3691C4u;
    // 0x3691c8: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F10u, 0x3691C4u, 0x3691CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3691CCu;
label_3691cc:
    // 0x3691cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_3691d0:
    if (ctx->pc == 0x3691D0u) {
        ctx->pc = 0x3691D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691CCu;
        // 0x3691d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691D4u;
        goto label_3691d4;
    }
    ctx->pc = 0x3691CCu;
    {
        const bool branch_taken_0x3691cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3691cc) {
            ctx->pc = 0x3691D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3691CCu;
            // 0x3691d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3691F4u;
            goto label_3691f4;
        }
    }
    ctx->pc = 0x3691D4u;
label_3691d4:
    // 0x3691d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3691d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3691d8:
    // 0x3691d8: 0x84640228  lh          $a0, 0x228($v1)
    ctx->pc = 0x3691d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 552)));
label_3691dc:
    // 0x3691dc: 0x8c62022c  lw          $v0, 0x22C($v1)
    ctx->pc = 0x3691dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 556)));
label_3691e0:
    // 0x3691e0: 0x40f809  jalr        $v0
label_3691e4:
    if (ctx->pc == 0x3691E4u) {
        ctx->pc = 0x3691E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E0u;
        // 0x3691e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691E8u;
        goto label_3691e8;
    }
    ctx->pc = 0x3691E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3691E8u);
        ctx->pc = 0x3691E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E0u;
        // 0x3691e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3691E0u, 0x3691E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3691E8u;
label_3691e8:
    // 0x3691e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3691ec:
    if (ctx->pc == 0x3691ECu) {
        ctx->pc = 0x3691ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E8u;
        // 0x3691ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3691F0u;
        goto label_3691f0;
    }
    ctx->pc = 0x3691E8u;
    {
        const bool branch_taken_0x3691e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3691ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3691E8u;
        // 0x3691ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3691e8) {
            ctx->pc = 0x3691F8u;
            goto label_3691f8;
        }
    }
    ctx->pc = 0x3691F0u;
label_3691f0:
    // 0x3691f0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3691f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3691f4:
    // 0x3691f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3691f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3691f8:
    // 0x3691f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3691f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3691fc:
    // 0x3691fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3691fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369200:
    // 0x369200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369204:
    // 0x369204: 0x3e00008  jr          $ra
label_369208:
    if (ctx->pc == 0x369208u) {
        ctx->pc = 0x369208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369204u;
        // 0x369208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36920Cu;
        goto label_fallthrough_0x369204;
    }
    ctx->pc = 0x369204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369204u;
        // 0x369208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x369204:
    ctx->pc = 0x36920Cu;
}
