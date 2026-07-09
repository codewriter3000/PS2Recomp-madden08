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

// Function: sub_004821E0
// Address: 0x4821e0 - 0x4822f8
void sub_004821E0_0x4821e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004821E0_0x4821e0");
#endif

    switch (ctx->pc) {
        case 0x482208u: goto label_482208;
        case 0x482228u: goto label_482228;
        case 0x4822ecu: goto label_4822ec;
        default: break;
    }

    ctx->pc = 0x4821e0u;

    // 0x4821e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4821e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4821e4: 0x8f824f3c  lw          $v0, 0x4F3C($gp)
    ctx->pc = 0x4821e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20284)));
    // 0x4821e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4821e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4821ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4821ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4821f0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4821f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4821f4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4821F4u;
    {
        const bool branch_taken_0x4821f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4821F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4821F4u;
        // 0x4821f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4821f4) {
            ctx->pc = 0x482228u;
            goto label_482228;
        }
    }
    ctx->pc = 0x4821FCu;
    // 0x4821fc: 0x263040b8  addiu       $s0, $s1, 0x40B8
    ctx->pc = 0x4821fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16568));
    // 0x482200: 0xc1eecb4  jal         func_7BB2D0
    ctx->pc = 0x482200u;
    SET_GPR_U32(ctx, 31, 0x482208u);
    ctx->pc = 0x482204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482200u;
    // 0x482204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB2D0u, 0x482200u, 0x482208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482208u;
label_482208:
    // 0x482208: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x482208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48220c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48220cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482210: 0x24638938  addiu       $v1, $v1, -0x76C8
    ctx->pc = 0x482210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936888));
    // 0x482214: 0x3c040048  lui         $a0, 0x48
    ctx->pc = 0x482214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)72 << 16));
    // 0x482218: 0xae0300dc  sw          $v1, 0xDC($s0)
    ctx->pc = 0x482218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 3));
    // 0x48221c: 0x248421b0  addiu       $a0, $a0, 0x21B0
    ctx->pc = 0x48221cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    // 0x482220: 0xc1eb524  jal         func_7AD490
    ctx->pc = 0x482220u;
    SET_GPR_U32(ctx, 31, 0x482228u);
    ctx->pc = 0x482224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482220u;
    // 0x482224: 0xaf824f3c  sw          $v0, 0x4F3C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20284), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD490u, 0x482220u, 0x482228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482228u;
label_482228:
    // 0x482228: 0x262240b8  addiu       $v0, $s1, 0x40B8
    ctx->pc = 0x482228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16568));
    // 0x48222c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48222cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x482230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x482230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x482234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482238: 0x3e00008  jr          $ra
    ctx->pc = 0x482238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482238u;
        // 0x48223c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482240u;
    // 0x482240: 0x3e00008  jr          $ra
    ctx->pc = 0x482240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482240u;
        // 0x482244: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482248u;
    // 0x482248: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x482248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x48224c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x48224Cu;
    {
        const bool branch_taken_0x48224c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x482250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48224Cu;
        // 0x482250: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48224c) {
            ctx->pc = 0x4822B4u;
            goto label_4822b4;
        }
    }
    ctx->pc = 0x482254u;
    // 0x482254: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x482254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x482258: 0x24428920  addiu       $v0, $v0, -0x76E0
    ctx->pc = 0x482258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936864));
    // 0x48225c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48225cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x482260: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x482260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x482264: 0x800008  jr          $a0
    ctx->pc = 0x482264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x48226Cu: goto label_48226c;
            case 0x482278u: goto label_482278;
            case 0x482284u: goto label_482284;
            case 0x482290u: goto label_482290;
            case 0x48229Cu: goto label_48229c;
            case 0x4822A8u: goto label_4822a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482264u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x48226Cu;
label_48226c:
    // 0x48226c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48226cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x482270: 0x3e00008  jr          $ra
    ctx->pc = 0x482270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482270u;
        // 0x482274: 0x24424238  addiu       $v0, $v0, 0x4238 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16952));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482278u;
label_482278:
    // 0x482278: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x482278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x48227c: 0x3e00008  jr          $ra
    ctx->pc = 0x48227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48227Cu;
        // 0x482280: 0x244241c0  addiu       $v0, $v0, 0x41C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482284u;
label_482284:
    // 0x482284: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x482284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x482288: 0x3e00008  jr          $ra
    ctx->pc = 0x482288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482288u;
        // 0x48228c: 0x244241e8  addiu       $v0, $v0, 0x41E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16872));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482290u;
label_482290:
    // 0x482290: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x482290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x482294: 0x3e00008  jr          $ra
    ctx->pc = 0x482294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482294u;
        // 0x482298: 0x24424198  addiu       $v0, $v0, 0x4198 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16792));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48229Cu;
label_48229c:
    // 0x48229c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x48229cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4822a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4822A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4822A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4822A0u;
        // 0x4822a4: 0x24424210  addiu       $v0, $v0, 0x4210 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16912));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4822A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4822A8u;
label_4822a8:
    // 0x4822a8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4822a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4822ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4822ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4822B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4822ACu;
        // 0x4822b0: 0x2442a510  addiu       $v0, $v0, -0x5AF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944016));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4822ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4822B4u;
label_4822b4:
    // 0x4822b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4822B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4822B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4822B4u;
        // 0x4822b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4822B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4822BCu;
    // 0x4822bc: 0x0  nop
    ctx->pc = 0x4822bcu;
    // NOP
    // 0x4822c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4822C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4822C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4822C8u;
    // 0x4822c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x4822c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4822cc: 0x0  nop
    ctx->pc = 0x4822ccu;
    // NOP
    // 0x4822d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4822d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4822d4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4822d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4822d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4822d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4822dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4822dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4822e0: 0x24428938  addiu       $v0, $v0, -0x76C8
    ctx->pc = 0x4822e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936888));
    // 0x4822e4: 0xc1eecca  jal         func_7BB328
    ctx->pc = 0x4822E4u;
    SET_GPR_U32(ctx, 31, 0x4822ECu);
    ctx->pc = 0x4822E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4822E4u;
    // 0x4822e8: 0xac6200dc  sw          $v0, 0xDC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB328u, 0x4822E4u, 0x4822ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4822ECu;
label_4822ec:
    // 0x4822ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4822ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4822f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4822F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4822F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4822F0u;
        // 0x4822f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4822F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4822F8u;
}
