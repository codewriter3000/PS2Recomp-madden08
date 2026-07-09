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

// Function: FUN_00281340
// Address: 0x281340 - 0x2813a0
void FUN_00281340_0x281340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281340_0x281340");
#endif

    switch (ctx->pc) {
        case 0x281380u: goto label_281380;
        default: break;
    }

    ctx->pc = 0x281340u;

    // 0x281340: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x281340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x281344: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x281344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x281348: 0x248356e8  addiu       $v1, $a0, 0x56E8
    ctx->pc = 0x281348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22248));
    // 0x28134c: 0xac8056e8  sw          $zero, 0x56E8($a0)
    ctx->pc = 0x28134cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8856E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8856E8u, _value); } while (0);
    // 0x281350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x281350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x281354: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x281354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x281358: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28135c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x281360: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x281360u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8856F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8856F0u, _value); } while (0);
    // 0x281364: 0x24a53348  addiu       $a1, $a1, 0x3348
    ctx->pc = 0x281364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13128));
    // 0x281368: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x281368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28136c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x28136cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8856ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8856ECu, _value); } while (0);
    // 0x281370: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x281370u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8856F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8856F4u, _value); } while (0);
    // 0x281374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x281374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281378: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281378u;
    SET_GPR_U32(ctx, 31, 0x281380u);
    ctx->pc = 0x28137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281378u;
    // 0x28137c: 0xaf80f42c  sw          $zero, -0xBD4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281378u, 0x281380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281380u;
label_281380:
    // 0x281380: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x281380u;
    {
        const bool branch_taken_0x281380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281380u;
        // 0x281384: 0x8f82f42c  lw          $v0, -0xBD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281380) {
            ctx->pc = 0x281394u;
            goto label_281394;
        }
    }
    ctx->pc = 0x281388u;
    // 0x281388: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x281388u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28138c: 0xaf82f42c  sw          $v0, -0xBD4($gp)
    ctx->pc = 0x28138cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964268), GPR_U32(ctx, 2));
    // 0x281390: 0x8f82f42c  lw          $v0, -0xBD4($gp)
    ctx->pc = 0x281390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964268)));
label_281394:
    // 0x281394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281398: 0x3e00008  jr          $ra
    ctx->pc = 0x281398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281398u;
        // 0x28139c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2813A0u;
}
