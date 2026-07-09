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

// Function: sub_00816210
// Address: 0x816210 - 0x816300
void sub_00816210_0x816210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816210_0x816210");
#endif

    switch (ctx->pc) {
        case 0x8162d8u: goto label_8162d8;
        case 0x8162e0u: goto label_8162e0;
        default: break;
    }

    ctx->pc = 0x816210u;

    // 0x816210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x816210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x816214: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x816214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x816218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x816218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81621c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81621cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x816220: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x816220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x816224: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x816224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x816228: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x816228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x81622c: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x81622Cu;
    {
        const bool branch_taken_0x81622c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81622c) {
            ctx->pc = 0x816230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81622Cu;
            // 0x816230: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8162F0u;
            goto label_8162f0;
        }
    }
    ctx->pc = 0x816234u;
    // 0x816234: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x816234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x816238: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816238u;
    {
        const bool branch_taken_0x816238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816238u;
        // 0x81623c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816238) {
            ctx->pc = 0x816244u;
            goto label_816244;
        }
    }
    ctx->pc = 0x816240u;
    // 0x816240: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x816240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_816244:
    // 0x816244: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x816244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x816248: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816248u;
    {
        const bool branch_taken_0x816248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816248u;
        // 0x81624c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816248) {
            ctx->pc = 0x816254u;
            goto label_816254;
        }
    }
    ctx->pc = 0x816250u;
    // 0x816250: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x816250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_816254:
    // 0x816254: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x816254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x816258: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816258u;
    {
        const bool branch_taken_0x816258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816258u;
        // 0x81625c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816258) {
            ctx->pc = 0x816264u;
            goto label_816264;
        }
    }
    ctx->pc = 0x816260u;
    // 0x816260: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x816260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_816264:
    // 0x816264: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x816264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x816268: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816268u;
    {
        const bool branch_taken_0x816268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816268u;
        // 0x81626c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816268) {
            ctx->pc = 0x816274u;
            goto label_816274;
        }
    }
    ctx->pc = 0x816270u;
    // 0x816270: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x816270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_816274:
    // 0x816274: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x816274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x816278: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816278u;
    {
        const bool branch_taken_0x816278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816278u;
        // 0x81627c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816278) {
            ctx->pc = 0x816284u;
            goto label_816284;
        }
    }
    ctx->pc = 0x816280u;
    // 0x816280: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x816280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_816284:
    // 0x816284: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x816284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x816288: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816288u;
    {
        const bool branch_taken_0x816288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816288u;
        // 0x81628c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816288) {
            ctx->pc = 0x816294u;
            goto label_816294;
        }
    }
    ctx->pc = 0x816290u;
    // 0x816290: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x816290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_816294:
    // 0x816294: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x816294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x816298: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x816298u;
    {
        const bool branch_taken_0x816298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816298u;
        // 0x81629c: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816298) {
            ctx->pc = 0x8162A4u;
            goto label_8162a4;
        }
    }
    ctx->pc = 0x8162A0u;
    // 0x8162a0: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x8162a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_8162a4:
    // 0x8162a4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x8162a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x8162a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8162A8u;
    {
        const bool branch_taken_0x8162a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8162ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8162A8u;
        // 0x8162ac: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8162a8) {
            ctx->pc = 0x8162C8u;
            goto label_8162c8;
        }
    }
    ctx->pc = 0x8162B0u;
    // 0x8162b0: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x8162b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x8162b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8162B4u;
    {
        const bool branch_taken_0x8162b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8162B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8162B4u;
        // 0x8162b8: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8162b4) {
            ctx->pc = 0x8162C0u;
            goto label_8162c0;
        }
    }
    ctx->pc = 0x8162BCu;
    // 0x8162bc: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x8162bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_8162c0:
    // 0x8162c0: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x8162c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x8162c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x8162c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_8162c8:
    // 0x8162c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8162C8u;
    {
        const bool branch_taken_0x8162c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8162c8) {
            ctx->pc = 0x8162D8u;
            goto label_8162d8;
        }
    }
    ctx->pc = 0x8162D0u;
    // 0x8162d0: 0xc205856  jal         func_816158
    ctx->pc = 0x8162D0u;
    SET_GPR_U32(ctx, 31, 0x8162D8u);
    ctx->pc = 0x8162D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8162D0u;
    // 0x8162d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816158u, 0x8162D0u, 0x8162D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8162D8u;
label_8162d8:
    // 0x8162d8: 0xc20581e  jal         func_816078
    ctx->pc = 0x8162D8u;
    SET_GPR_U32(ctx, 31, 0x8162E0u);
    ctx->pc = 0x8162DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8162D8u;
    // 0x8162dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816078u, 0x8162D8u, 0x8162E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8162E0u;
label_8162e0:
    // 0x8162e0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8162e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8162e4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x8162e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x8162e8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8162e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x8162ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8162ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8162f0:
    // 0x8162f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8162f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8162f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8162F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8162F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8162F4u;
        // 0x8162f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8162F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8162FCu;
    // 0x8162fc: 0x0  nop
    ctx->pc = 0x8162fcu;
    // NOP
}
