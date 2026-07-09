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

// Function: FUN_0069b250
// Address: 0x69b250 - 0x69b2b0
void FUN_0069b250_0x69b250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b250_0x69b250");
#endif

    switch (ctx->pc) {
        case 0x69b288u: goto label_69b288;
        case 0x69b290u: goto label_69b290;
        case 0x69b2a4u: goto label_69b2a4;
        default: break;
    }

    ctx->pc = 0x69b250u;

    // 0x69b250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b254: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x69b254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69b258: 0x9784b24c  lhu         $a0, -0x4DB4($gp)
    ctx->pc = 0x69b258u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b25c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x69b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x69b260: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69b260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69b264: 0x2442bb08  addiu       $v0, $v0, -0x44F8
    ctx->pc = 0x69b264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949640));
    // 0x69b268: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69b268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69b26c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b270: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x69b270u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BB0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BB0Cu, _value); } while (0);
    // 0x69b274: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x69b274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b278: 0x24a5f658  addiu       $a1, $a1, -0x9A8
    ctx->pc = 0x69b278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964824));
    // 0x69b27c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x69b27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B280u;
    SET_GPR_U32(ctx, 31, 0x69B288u);
    ctx->pc = 0x69B284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B280u;
    // 0x69b284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B280u, 0x69B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B288u;
label_69b288:
    // 0x69b288: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x69B288u;
    SET_GPR_U32(ctx, 31, 0x69B290u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x69B288u, 0x69B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B290u;
label_69b290:
    // 0x69b290: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x69b290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b294: 0x3c065354  lui         $a2, 0x5354
    ctx->pc = 0x69b294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21332 << 16));
    // 0x69b298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69b298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b29c: 0xc1b61e4  jal         func_6D8790
    ctx->pc = 0x69B29Cu;
    SET_GPR_U32(ctx, 31, 0x69B2A4u);
    ctx->pc = 0x69B2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B29Cu;
    // 0x69b2a0: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8790u, 0x69B29Cu, 0x69B2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B2A4u;
label_69b2a4:
    // 0x69b2a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69b2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69b2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x69B2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B2A8u;
        // 0x69b2ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B2B0u;
}
