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

// Function: FUN_00831668
// Address: 0x831668 - 0x831710
void FUN_00831668_0x831668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00831668_0x831668");
#endif

    switch (ctx->pc) {
        case 0x831694u: goto label_831694;
        case 0x8316ccu: goto label_8316cc;
        case 0x8316e0u: goto label_8316e0;
        default: break;
    }

    ctx->pc = 0x831668u;

    // 0x831668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x831668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83166c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83166cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x831670: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x831670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x831674: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x831674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x831678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x831678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83167c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x83167cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x831680: 0x8c641620  lw          $a0, 0x1620($v1)
    ctx->pc = 0x831680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891620u));
    // 0x831684: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x831684u;
    {
        const bool branch_taken_0x831684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x831688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831684u;
        // 0x831688: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831684) {
            ctx->pc = 0x831704u;
            goto label_831704;
        }
    }
    ctx->pc = 0x83168Cu;
    // 0x83168c: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x83168Cu;
    SET_GPR_U32(ctx, 31, 0x831694u);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x83168Cu, 0x831694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831694u;
label_831694:
    // 0x831694: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x831694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x831698: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x831698u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
    // 0x83169c: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x83169cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
    // 0x8316a0: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x8316a0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x8316a4: 0x24841360  addiu       $a0, $a0, 0x1360
    ctx->pc = 0x8316a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
    // 0x8316a8: 0x24e713c0  addiu       $a3, $a3, 0x13C0
    ctx->pc = 0x8316a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5056));
    // 0x8316ac: 0x25291400  addiu       $t1, $t1, 0x1400
    ctx->pc = 0x8316acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5120));
    // 0x8316b0: 0x256b1b10  addiu       $t3, $t3, 0x1B10
    ctx->pc = 0x8316b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6928));
    // 0x8316b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x8316b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x8316b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8316b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8316bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8316bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8316c0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x8316c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8316c4: 0xc208794  jal         func_821E50
    ctx->pc = 0x8316C4u;
    SET_GPR_U32(ctx, 31, 0x8316CCu);
    ctx->pc = 0x8316C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8316C4u;
    // 0x8316c8: 0x240a0090  addiu       $t2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x8316C4u, 0x8316CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8316CCu;
label_8316cc:
    // 0x8316cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8316CCu;
    {
        const bool branch_taken_0x8316cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8316D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8316CCu;
        // 0x8316d0: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8316cc) {
            ctx->pc = 0x8316E8u;
            goto label_8316e8;
        }
    }
    ctx->pc = 0x8316D4u;
    // 0x8316d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8316d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8316d8: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x8316D8u;
    SET_GPR_U32(ctx, 31, 0x8316E0u);
    ctx->pc = 0x8316DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8316D8u;
    // 0x8316dc: 0x24843420  addiu       $a0, $a0, 0x3420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x8316D8u, 0x8316E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8316E0u;
label_8316e0:
    // 0x8316e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8316E0u;
    {
        const bool branch_taken_0x8316e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8316E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8316E0u;
        // 0x8316e4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8316e0) {
            ctx->pc = 0x831700u;
            goto label_831700;
        }
    }
    ctx->pc = 0x8316E8u;
label_8316e8:
    // 0x8316e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x8316e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x8316ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8316ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8316f0: 0x246312c0  addiu       $v1, $v1, 0x12C0
    ctx->pc = 0x8316f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
    // 0x8316f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8316f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8316f8: 0xac700098  sw          $s0, 0x98($v1)
    ctx->pc = 0x8316f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x971358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x971358u, _value); } while (0);
    // 0x8316fc: 0xac640090  sw          $a0, 0x90($v1)
    ctx->pc = 0x8316fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x971350u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x971350u, _value); } while (0);
label_831700:
    // 0x831700: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x831700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_831704:
    // 0x831704: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x831704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x831708: 0x3e00008  jr          $ra
    ctx->pc = 0x831708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831708u;
        // 0x83170c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831710u;
}
