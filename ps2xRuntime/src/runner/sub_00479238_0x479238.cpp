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

// Function: sub_00479238
// Address: 0x479238 - 0x479318
void sub_00479238_0x479238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479238_0x479238");
#endif

    switch (ctx->pc) {
        case 0x4792a0u: goto label_4792a0;
        case 0x4792bcu: goto label_4792bc;
        case 0x4792dcu: goto label_4792dc;
        case 0x4792e4u: goto label_4792e4;
        default: break;
    }

    ctx->pc = 0x479238u;

    // 0x479238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47923c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x47923cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479248: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x479248u;
    {
        const bool branch_taken_0x479248 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x47924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479248u;
        // 0x47924c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479248) {
            ctx->pc = 0x479258u;
            goto label_479258;
        }
    }
    ctx->pc = 0x479250u;
    // 0x479250: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x479250u;
    {
        const bool branch_taken_0x479250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479250u;
        // 0x479254: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479250) {
            ctx->pc = 0x479304u;
            goto label_479304;
        }
    }
    ctx->pc = 0x479258u;
label_479258:
    // 0x479258: 0x8cc31c44  lw          $v1, 0x1C44($a2)
    ctx->pc = 0x479258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7236)));
    // 0x47925c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x47925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x479260: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x479260u;
    {
        const bool branch_taken_0x479260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x479264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479260u;
        // 0x479264: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479260) {
            ctx->pc = 0x479300u;
            goto label_479300;
        }
    }
    ctx->pc = 0x479268u;
    // 0x479268: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x479268u;
    {
        const bool branch_taken_0x479268 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x47926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479268u;
        // 0x47926c: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x479268) {
            ctx->pc = 0x4792C4u;
            goto label_4792c4;
        }
    }
    ctx->pc = 0x479270u;
    // 0x479270: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x479270u;
    {
        const bool branch_taken_0x479270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479270u;
        // 0x479274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479270) {
            ctx->pc = 0x479288u;
            goto label_479288;
        }
    }
    ctx->pc = 0x479278u;
    // 0x479278: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x479278u;
    {
        const bool branch_taken_0x479278 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x479278) {
            ctx->pc = 0x47927Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x479278u;
            // 0x47927c: 0x8cc21c48  lw          $v0, 0x1C48($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4792A8u;
            goto label_4792a8;
        }
    }
    ctx->pc = 0x479280u;
    // 0x479280: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x479280u;
    {
        const bool branch_taken_0x479280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479280u;
        // 0x479284: 0x8cc31c48  lw          $v1, 0x1C48($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479280) {
            ctx->pc = 0x4792F0u;
            goto label_4792f0;
        }
    }
    ctx->pc = 0x479288u;
label_479288:
    // 0x479288: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x479288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47928c: 0x54a20017  bnel        $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x47928Cu;
    {
        const bool branch_taken_0x47928c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x47928c) {
            ctx->pc = 0x479290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47928Cu;
            // 0x479290: 0x8cc31c48  lw          $v1, 0x1C48($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4792ECu;
            goto label_4792ec;
        }
    }
    ctx->pc = 0x479294u;
    // 0x479294: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x479294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479298: 0xc11de80  jal         func_477A00
    ctx->pc = 0x479298u;
    SET_GPR_U32(ctx, 31, 0x4792A0u);
    ctx->pc = 0x47929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479298u;
    // 0x47929c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A00u, 0x479298u, 0x4792A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4792A0u;
label_4792a0:
    // 0x4792a0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4792A0u;
    {
        const bool branch_taken_0x4792a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4792A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4792A0u;
        // 0x4792a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4792a0) {
            ctx->pc = 0x479304u;
            goto label_479304;
        }
    }
    ctx->pc = 0x4792A8u;
label_4792a8:
    // 0x4792a8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4792a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4792ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4792acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4792b0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x4792b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x4792b4: 0xc11de4c  jal         func_477930
    ctx->pc = 0x4792B4u;
    SET_GPR_U32(ctx, 31, 0x4792BCu);
    ctx->pc = 0x4792B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4792B4u;
    // 0x4792b8: 0xacc21c48  sw          $v0, 0x1C48($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 7240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477930u, 0x4792B4u, 0x4792BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4792BCu;
label_4792bc:
    // 0x4792bc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4792BCu;
    {
        const bool branch_taken_0x4792bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4792C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4792BCu;
        // 0x4792c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4792bc) {
            ctx->pc = 0x479304u;
            goto label_479304;
        }
    }
    ctx->pc = 0x4792C4u;
label_4792c4:
    // 0x4792c4: 0x8cc21c48  lw          $v0, 0x1C48($a2)
    ctx->pc = 0x4792c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7240)));
    // 0x4792c8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x4792c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4792cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4792ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4792d0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x4792d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x4792d4: 0xc11de62  jal         func_477988
    ctx->pc = 0x4792D4u;
    SET_GPR_U32(ctx, 31, 0x4792DCu);
    ctx->pc = 0x4792D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4792D4u;
    // 0x4792d8: 0xacc21c48  sw          $v0, 0x1C48($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 7240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477988u, 0x4792D4u, 0x4792DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4792DCu;
label_4792dc:
    // 0x4792dc: 0xc11f262  jal         func_47C988
    ctx->pc = 0x4792DCu;
    SET_GPR_U32(ctx, 31, 0x4792E4u);
    ctx->pc = 0x47C988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C988u, 0x4792DCu, 0x4792E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4792E4u;
label_4792e4:
    // 0x4792e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4792E4u;
    {
        const bool branch_taken_0x4792e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4792E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4792E4u;
        // 0x4792e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4792e4) {
            ctx->pc = 0x479304u;
            goto label_479304;
        }
    }
    ctx->pc = 0x4792ECu;
label_4792ec:
    // 0x4792ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4792ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4792f0:
    // 0x4792f0: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x4792f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x4792f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4792f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4792f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x4792f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4792fc: 0xacc31c48  sw          $v1, 0x1C48($a2)
    ctx->pc = 0x4792fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7240), GPR_U32(ctx, 3));
label_479300:
    // 0x479300: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x479300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_479304:
    // 0x479304: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47930c: 0x3e00008  jr          $ra
    ctx->pc = 0x47930Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47930Cu;
        // 0x479310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47930Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479314u;
    // 0x479314: 0x0  nop
    ctx->pc = 0x479314u;
    // NOP
}
