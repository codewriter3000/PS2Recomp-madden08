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

// Function: sub_005531F8
// Address: 0x5531f8 - 0x5532b8
void sub_005531F8_0x5531f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005531F8_0x5531f8");
#endif

    switch (ctx->pc) {
        case 0x55322cu: goto label_55322c;
        case 0x553248u: goto label_553248;
        case 0x553264u: goto label_553264;
        case 0x553278u: goto label_553278;
        case 0x553288u: goto label_553288;
        default: break;
    }

    ctx->pc = 0x5531f8u;

    // 0x5531f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5531f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5531fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5531fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x553200: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x553200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x553204: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x553204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553208: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x553208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55320c: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x55320cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x553210: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x553210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x553214: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x553214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553218: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x553218u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x55321c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553220: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x553220u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x553224: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x553224u;
    SET_GPR_U32(ctx, 31, 0x55322Cu);
    ctx->pc = 0x553228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553224u;
    // 0x553228: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x553224u, 0x55322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55322Cu;
label_55322c:
    // 0x55322c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x55322Cu;
    {
        const bool branch_taken_0x55322c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x553230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55322Cu;
        // 0x553230: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55322c) {
            ctx->pc = 0x553270u;
            goto label_553270;
        }
    }
    ctx->pc = 0x553234u;
    // 0x553234: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x553234u;
    {
        const bool branch_taken_0x553234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553234u;
        // 0x553238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553234) {
            ctx->pc = 0x553270u;
            goto label_553270;
        }
    }
    ctx->pc = 0x55323Cu;
    // 0x55323c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x55323cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x553240: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x553240u;
    SET_GPR_U32(ctx, 31, 0x553248u);
    ctx->pc = 0x553244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553240u;
    // 0x553244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x553240u, 0x553248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553248u;
label_553248:
    // 0x553248: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x553248u;
    {
        const bool branch_taken_0x553248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553248u;
        // 0x55324c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553248) {
            ctx->pc = 0x55329Cu;
            goto label_55329c;
        }
    }
    ctx->pc = 0x553250u;
    // 0x553250: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x553250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x553254: 0x50920012  beql        $a0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x553254u;
    {
        const bool branch_taken_0x553254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        if (branch_taken_0x553254) {
            ctx->pc = 0x553258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553254u;
            // 0x553258: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5532A0u;
            goto label_5532a0;
        }
    }
    ctx->pc = 0x55325Cu;
    // 0x55325c: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x55325Cu;
    SET_GPR_U32(ctx, 31, 0x553264u);
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x55325Cu, 0x553264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553264u;
label_553264:
    // 0x553264: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x553264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x553268: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x553268u;
    {
        const bool branch_taken_0x553268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553268u;
        // 0x55326c: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x553268) {
            ctx->pc = 0x553298u;
            goto label_553298;
        }
    }
    ctx->pc = 0x553270u;
label_553270:
    // 0x553270: 0xc12688e  jal         func_49A238
    ctx->pc = 0x553270u;
    SET_GPR_U32(ctx, 31, 0x553278u);
    ctx->pc = 0x553274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553270u;
    // 0x553274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x553270u, 0x553278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553278u;
label_553278:
    // 0x553278: 0x37a50001  ori         $a1, $sp, 0x1
    ctx->pc = 0x553278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x55327c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553280: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x553280u;
    SET_GPR_U32(ctx, 31, 0x553288u);
    ctx->pc = 0x553284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553280u;
    // 0x553284: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x553280u, 0x553288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553288u;
label_553288:
    // 0x553288: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x553288u;
    {
        const bool branch_taken_0x553288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553288u;
        // 0x55328c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553288) {
            ctx->pc = 0x55329Cu;
            goto label_55329c;
        }
    }
    ctx->pc = 0x553290u;
    // 0x553290: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x553290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x553294: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x553294u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_553298:
    // 0x553298: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x553298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_55329c:
    // 0x55329c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x55329cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5532a0:
    // 0x5532a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5532a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5532a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5532a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5532a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5532a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5532ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5532ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5532B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5532ACu;
        // 0x5532b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5532ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5532B4u;
    // 0x5532b4: 0x0  nop
    ctx->pc = 0x5532b4u;
    // NOP
}
