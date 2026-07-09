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

// Function: sub_00538238
// Address: 0x538238 - 0x538308
void sub_00538238_0x538238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538238_0x538238");
#endif

    switch (ctx->pc) {
        case 0x538264u: goto label_538264;
        case 0x538274u: goto label_538274;
        case 0x538284u: goto label_538284;
        case 0x538294u: goto label_538294;
        case 0x53829cu: goto label_53829c;
        case 0x5382b0u: goto label_5382b0;
        case 0x5382bcu: goto label_5382bc;
        case 0x5382e4u: goto label_5382e4;
        case 0x5382f0u: goto label_5382f0;
        default: break;
    }

    ctx->pc = 0x538238u;

    // 0x538238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x538238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53823c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53823cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x538240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x538240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x538244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x538244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538248: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x538248u;
    {
        const bool branch_taken_0x538248 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x53824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538248u;
        // 0x53824c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538248) {
            ctx->pc = 0x5382D0u;
            goto label_5382d0;
        }
    }
    ctx->pc = 0x538250u;
    // 0x538250: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x538250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x538254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x538254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538258: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x538258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x53825c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53825Cu;
    SET_GPR_U32(ctx, 31, 0x538264u);
    ctx->pc = 0x538260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53825Cu;
    // 0x538260: 0x2630033c  addiu       $s0, $s1, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53825Cu, 0x538264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538264u;
label_538264:
    // 0x538264: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x538264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x538268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x538268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53826c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53826Cu;
    SET_GPR_U32(ctx, 31, 0x538274u);
    ctx->pc = 0x538270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53826Cu;
    // 0x538270: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53826Cu, 0x538274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538274u;
label_538274:
    // 0x538274: 0x262400c8  addiu       $a0, $s1, 0xC8
    ctx->pc = 0x538274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    // 0x538278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x538278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53827c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53827Cu;
    SET_GPR_U32(ctx, 31, 0x538284u);
    ctx->pc = 0x538280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53827Cu;
    // 0x538280: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53827Cu, 0x538284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538284u;
label_538284:
    // 0x538284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x538284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538288: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x538288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53828c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53828Cu;
    SET_GPR_U32(ctx, 31, 0x538294u);
    ctx->pc = 0x538290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53828Cu;
    // 0x538290: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53828Cu, 0x538294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538294u;
label_538294:
    // 0x538294: 0xc123bd8  jal         func_48EF60
    ctx->pc = 0x538294u;
    SET_GPR_U32(ctx, 31, 0x53829Cu);
    ctx->pc = 0x538298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538294u;
    // 0x538298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF60u, 0x538294u, 0x53829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53829Cu;
label_53829c:
    // 0x53829c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x53829cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5382a0: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5382A0u;
    {
        const bool branch_taken_0x5382a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5382a0) {
            ctx->pc = 0x5382A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5382A0u;
            // 0x5382a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5382F4u;
            goto label_5382f4;
        }
    }
    ctx->pc = 0x5382A8u;
    // 0x5382a8: 0xc14e13e  jal         func_5384F8
    ctx->pc = 0x5382A8u;
    SET_GPR_U32(ctx, 31, 0x5382B0u);
    ctx->pc = 0x5382ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5382A8u;
    // 0x5382ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5384F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5384F8u, 0x5382A8u, 0x5382B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5382B0u;
label_5382b0:
    // 0x5382b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5382b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5382b4: 0xc16068e  jal         func_581A38
    ctx->pc = 0x5382B4u;
    SET_GPR_U32(ctx, 31, 0x5382BCu);
    ctx->pc = 0x5382B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5382B4u;
    // 0x5382b8: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x5382B4u, 0x5382BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5382BCu;
label_5382bc:
    // 0x5382bc: 0x2602002c  addiu       $v0, $s0, 0x2C
    ctx->pc = 0x5382bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x5382c0: 0xae2200f0  sw          $v0, 0xF0($s1)
    ctx->pc = 0x5382c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2));
    // 0x5382c4: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x5382c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    // 0x5382c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5382C8u;
    {
        const bool branch_taken_0x5382c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5382CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5382C8u;
        // 0x5382cc: 0xae220094  sw          $v0, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5382c8) {
            ctx->pc = 0x5382F0u;
            goto label_5382f0;
        }
    }
    ctx->pc = 0x5382D0u;
label_5382d0:
    // 0x5382d0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x5382d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5382d4: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5382D4u;
    {
        const bool branch_taken_0x5382d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5382d4) {
            ctx->pc = 0x5382D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5382D4u;
            // 0x5382d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5382F4u;
            goto label_5382f4;
        }
    }
    ctx->pc = 0x5382DCu;
    // 0x5382dc: 0xc14e13e  jal         func_5384F8
    ctx->pc = 0x5382DCu;
    SET_GPR_U32(ctx, 31, 0x5382E4u);
    ctx->pc = 0x5382E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5382DCu;
    // 0x5382e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5384F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5384F8u, 0x5382DCu, 0x5382E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5382E4u;
label_5382e4:
    // 0x5382e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5382e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5382e8: 0xc16068e  jal         func_581A38
    ctx->pc = 0x5382E8u;
    SET_GPR_U32(ctx, 31, 0x5382F0u);
    ctx->pc = 0x5382ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5382E8u;
    // 0x5382ec: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x5382E8u, 0x5382F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5382F0u;
label_5382f0:
    // 0x5382f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5382f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5382f4:
    // 0x5382f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5382f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5382f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5382f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5382fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5382FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5382FCu;
        // 0x538300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5382FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538304u;
    // 0x538304: 0x0  nop
    ctx->pc = 0x538304u;
    // NOP
}
