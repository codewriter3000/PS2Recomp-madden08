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

// Function: sub_00719280
// Address: 0x719280 - 0x7193b8
void sub_00719280_0x719280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00719280_0x719280");
#endif

    switch (ctx->pc) {
        case 0x7192c0u: goto label_7192c0;
        case 0x719304u: goto label_719304;
        case 0x719328u: goto label_719328;
        case 0x719338u: goto label_719338;
        case 0x719370u: goto label_719370;
        case 0x719380u: goto label_719380;
        case 0x71938cu: goto label_71938c;
        case 0x7193a4u: goto label_7193a4;
        default: break;
    }

    ctx->pc = 0x719280u;

    // 0x719280: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x719280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x719284: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x719284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x719288: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x719288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x71928c: 0xaf83cc18  sw          $v1, -0x33E8($gp)
    ctx->pc = 0x71928cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954008), GPR_U32(ctx, 3));
    // 0x719290: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x719290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x719294: 0xac222c1c  sw          $v0, 0x2C1C($at)
    ctx->pc = 0x719294u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C1Cu, _value); } while (0);
    // 0x719298: 0xaf83cc14  sw          $v1, -0x33EC($gp)
    ctx->pc = 0x719298u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954004), GPR_U32(ctx, 3));
    // 0x71929c: 0x3e00008  jr          $ra
    ctx->pc = 0x71929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7192A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71929Cu;
        // 0x7192a0: 0xaf8054a4  sw          $zero, 0x54A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21668), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71929Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7192A4u;
    // 0x7192a4: 0x0  nop
    ctx->pc = 0x7192a4u;
    // NOP
    // 0x7192a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7192a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7192ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7192acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7192b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7192b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7192b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7192b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7192b8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x7192B8u;
    SET_GPR_U32(ctx, 31, 0x7192C0u);
    ctx->pc = 0x7192BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7192B8u;
    // 0x7192bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7192B8u, 0x7192C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7192C0u;
label_7192c0:
    // 0x7192c0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7192C0u;
    {
        const bool branch_taken_0x7192c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7192C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7192C0u;
        // 0x7192c4: 0x3c107fff  lui         $s0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7192c0) {
            ctx->pc = 0x71930Cu;
            goto label_71930c;
        }
    }
    ctx->pc = 0x7192C8u;
    // 0x7192c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7192c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7192cc: 0x8c422c14  lw          $v0, 0x2C14($v0)
    ctx->pc = 0x7192ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C14u));
    // 0x7192d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7192D0u;
    {
        const bool branch_taken_0x7192d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7192D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7192D0u;
        // 0x7192d4: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7192d0) {
            ctx->pc = 0x7192ECu;
            goto label_7192ec;
        }
    }
    ctx->pc = 0x7192D8u;
    // 0x7192d8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7192d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7192dc: 0x8c632c1c  lw          $v1, 0x2C1C($v1)
    ctx->pc = 0x7192dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912C1Cu));
    // 0x7192e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7192e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7192e4: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7192E4u;
    {
        const bool branch_taken_0x7192e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7192E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7192E4u;
        // 0x7192e8: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7192e4) {
            ctx->pc = 0x719340u;
            goto label_719340;
        }
    }
    ctx->pc = 0x7192ECu;
label_7192ec:
    // 0x7192ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7192ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7192f0: 0xac202c14  sw          $zero, 0x2C14($at)
    ctx->pc = 0x7192f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C14u, _value); } while (0);
    // 0x7192f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7192f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7192f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7192f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7192fc: 0xc1c61ac  jal         func_7186B0
    ctx->pc = 0x7192FCu;
    SET_GPR_U32(ctx, 31, 0x719304u);
    ctx->pc = 0x719300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7192FCu;
    // 0x719300: 0xaf8254ac  sw          $v0, 0x54AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B0u, 0x7192FCu, 0x719304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719304u;
label_719304:
    // 0x719304: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x719304u;
    {
        const bool branch_taken_0x719304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719304u;
        // 0x719308: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719304) {
            ctx->pc = 0x7193A8u;
            goto label_7193a8;
        }
    }
    ctx->pc = 0x71930Cu;
label_71930c:
    // 0x71930c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71930cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x719310: 0x8c422c1c  lw          $v0, 0x2C1C($v0)
    ctx->pc = 0x719310u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C1Cu));
    // 0x719314: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x719314u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x719318: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x719318u;
    {
        const bool branch_taken_0x719318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x71931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719318u;
        // 0x71931c: 0x8f8354a4  lw          $v1, 0x54A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719318) {
            ctx->pc = 0x719348u;
            goto label_719348;
        }
    }
    ctx->pc = 0x719320u;
    // 0x719320: 0xc1c61ae  jal         func_7186B8
    ctx->pc = 0x719320u;
    SET_GPR_U32(ctx, 31, 0x719328u);
    ctx->pc = 0x7186B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B8u, 0x719320u, 0x719328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719328u;
label_719328:
    // 0x719328: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x719328u;
    {
        const bool branch_taken_0x719328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719328u;
        // 0x71932c: 0x8f8354a4  lw          $v1, 0x54A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719328) {
            ctx->pc = 0x719348u;
            goto label_719348;
        }
    }
    ctx->pc = 0x719330u;
    // 0x719330: 0xc1c645e  jal         func_719178
    ctx->pc = 0x719330u;
    SET_GPR_U32(ctx, 31, 0x719338u);
    ctx->pc = 0x719334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719330u;
    // 0x719334: 0x8f8454ac  lw          $a0, 0x54AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719178u, 0x719330u, 0x719338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719338u;
label_719338:
    // 0x719338: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x719338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x71933c: 0xac302c1c  sw          $s0, 0x2C1C($at)
    ctx->pc = 0x71933cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912C1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C1Cu, _value); } while (0);
label_719340:
    // 0x719340: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x719340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x719344: 0x8c632c14  lw          $v1, 0x2C14($v1)
    ctx->pc = 0x719344u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912C14u));
label_719348:
    // 0x719348: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x719348u;
    {
        const bool branch_taken_0x719348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719348u;
        // 0x71934c: 0x8f8254a8  lw          $v0, 0x54A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719348) {
            ctx->pc = 0x7193A4u;
            goto label_7193a4;
        }
    }
    ctx->pc = 0x719350u;
    // 0x719350: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x719350u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x719354: 0x1c400013  bgtz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x719354u;
    {
        const bool branch_taken_0x719354 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x719358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719354u;
        // 0x719358: 0xaf8254a8  sw          $v0, 0x54A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719354) {
            ctx->pc = 0x7193A4u;
            goto label_7193a4;
        }
    }
    ctx->pc = 0x71935Cu;
    // 0x71935c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x71935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x719360: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x719360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x719364: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x719364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x719368: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x719368u;
    SET_GPR_U32(ctx, 31, 0x719370u);
    ctx->pc = 0x71936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719368u;
    // 0x71936c: 0xaf8254a4  sw          $v0, 0x54A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21668), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x719368u, 0x719370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719370u;
label_719370:
    // 0x719370: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x719370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x719374: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x719374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719378: 0xc1c61ac  jal         func_7186B0
    ctx->pc = 0x719378u;
    SET_GPR_U32(ctx, 31, 0x719380u);
    ctx->pc = 0x71937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719378u;
    // 0x71937c: 0xaf8254a8  sw          $v0, 0x54A8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21672), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B0u, 0x719378u, 0x719380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719380u;
label_719380:
    // 0x719380: 0x240400ac  addiu       $a0, $zero, 0xAC
    ctx->pc = 0x719380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x719384: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x719384u;
    SET_GPR_U32(ctx, 31, 0x71938Cu);
    ctx->pc = 0x719388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719384u;
    // 0x719388: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x719384u, 0x71938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71938Cu;
label_71938c:
    // 0x71938c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71938cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x719390: 0x8c422c14  lw          $v0, 0x2C14($v0)
    ctx->pc = 0x719390u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C14u));
    // 0x719394: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x719394u;
    {
        const bool branch_taken_0x719394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719394u;
        // 0x719398: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719394) {
            ctx->pc = 0x7193A8u;
            goto label_7193a8;
        }
    }
    ctx->pc = 0x71939Cu;
    // 0x71939c: 0xc1c61ac  jal         func_7186B0
    ctx->pc = 0x71939Cu;
    SET_GPR_U32(ctx, 31, 0x7193A4u);
    ctx->pc = 0x7193A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71939Cu;
    // 0x7193a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186B0u, 0x71939Cu, 0x7193A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7193A4u;
label_7193a4:
    // 0x7193a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7193a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7193a8:
    // 0x7193a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7193a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7193ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7193acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7193b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7193B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7193B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7193B0u;
        // 0x7193b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7193B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7193B8u;
}
