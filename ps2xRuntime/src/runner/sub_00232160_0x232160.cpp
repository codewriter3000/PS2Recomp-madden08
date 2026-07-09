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

// Function: sub_00232160
// Address: 0x232160 - 0x232210
void sub_00232160_0x232160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232160_0x232160");
#endif

    switch (ctx->pc) {
        case 0x23218cu: goto label_23218c;
        case 0x2321b4u: goto label_2321b4;
        case 0x2321c0u: goto label_2321c0;
        case 0x2321d0u: goto label_2321d0;
        case 0x2321dcu: goto label_2321dc;
        case 0x2321e8u: goto label_2321e8;
        default: break;
    }

    ctx->pc = 0x232160u;

    // 0x232160: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x232164: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x232164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x232168: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x232168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23216c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23216cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232170: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232174: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x232174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232178: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23217c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232180: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x232180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x232184: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x232184u;
    SET_GPR_U32(ctx, 31, 0x23218Cu);
    ctx->pc = 0x232188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232184u;
    // 0x232188: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x232184u, 0x23218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23218Cu;
label_23218c:
    // 0x23218c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x23218cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232190: 0x8f83dccc  lw          $v1, -0x2334($gp)
    ctx->pc = 0x232190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
    // 0x232194: 0xaf91dcb8  sw          $s1, -0x2348($gp)
    ctx->pc = 0x232194u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958264), GPR_U32(ctx, 17));
    // 0x232198: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x232198u;
    {
        const bool branch_taken_0x232198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232198u;
        // 0x23219c: 0xaf82dcc0  sw          $v0, -0x2340($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232198) {
            ctx->pc = 0x2321C8u;
            goto label_2321c8;
        }
    }
    ctx->pc = 0x2321A0u;
    // 0x2321a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2321a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2321a4: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2321A4u;
    {
        const bool branch_taken_0x2321a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2321A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321A4u;
        // 0x2321a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2321a4) {
            ctx->pc = 0x2321F4u;
            goto label_2321f4;
        }
    }
    ctx->pc = 0x2321ACu;
    // 0x2321ac: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x2321ACu;
    SET_GPR_U32(ctx, 31, 0x2321B4u);
    ctx->pc = 0x2321B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321ACu;
    // 0x2321b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x2321ACu, 0x2321B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321B4u;
label_2321b4:
    // 0x2321b4: 0x8f84dcc0  lw          $a0, -0x2340($gp)
    ctx->pc = 0x2321b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958272)));
    // 0x2321b8: 0xc087484  jal         func_21D210
    ctx->pc = 0x2321B8u;
    SET_GPR_U32(ctx, 31, 0x2321C0u);
    ctx->pc = 0x2321BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321B8u;
    // 0x2321bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x2321B8u, 0x2321C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321C0u;
label_2321c0:
    // 0x2321c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2321C0u;
    {
        const bool branch_taken_0x2321c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2321C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321C0u;
        // 0x2321c4: 0x2029021  addu        $s2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2321c0) {
            ctx->pc = 0x2321F0u;
            goto label_2321f0;
        }
    }
    ctx->pc = 0x2321C8u;
label_2321c8:
    // 0x2321c8: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x2321C8u;
    SET_GPR_U32(ctx, 31, 0x2321D0u);
    ctx->pc = 0x2321CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321C8u;
    // 0x2321cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x2321C8u, 0x2321D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321D0u;
label_2321d0:
    // 0x2321d0: 0x8f84dcb8  lw          $a0, -0x2348($gp)
    ctx->pc = 0x2321d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x2321d4: 0xc087484  jal         func_21D210
    ctx->pc = 0x2321D4u;
    SET_GPR_U32(ctx, 31, 0x2321DCu);
    ctx->pc = 0x2321D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321D4u;
    // 0x2321d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x2321D4u, 0x2321DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321DCu;
label_2321dc:
    // 0x2321dc: 0x8f84dcc0  lw          $a0, -0x2340($gp)
    ctx->pc = 0x2321dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958272)));
    // 0x2321e0: 0xc087484  jal         func_21D210
    ctx->pc = 0x2321E0u;
    SET_GPR_U32(ctx, 31, 0x2321E8u);
    ctx->pc = 0x2321E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2321E0u;
    // 0x2321e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x2321E0u, 0x2321E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321E8u;
label_2321e8:
    // 0x2321e8: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x2321e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2321ec: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x2321ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2321f0:
    // 0x2321f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2321f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2321f4:
    // 0x2321f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2321f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2321f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2321f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2321fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2321fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232204: 0x3e00008  jr          $ra
    ctx->pc = 0x232204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232204u;
        // 0x232208: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23220Cu;
    // 0x23220c: 0x0  nop
    ctx->pc = 0x23220cu;
    // NOP
}
