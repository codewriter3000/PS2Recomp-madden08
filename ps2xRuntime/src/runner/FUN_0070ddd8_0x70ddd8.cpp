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

// Function: FUN_0070ddd8
// Address: 0x70ddd8 - 0x70de30
void FUN_0070ddd8_0x70ddd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070ddd8_0x70ddd8");
#endif

    switch (ctx->pc) {
        case 0x70de24u: goto label_70de24;
        default: break;
    }

    ctx->pc = 0x70ddd8u;

    // 0x70ddd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70ddd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70dddc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x70dddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70dde0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70dde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70dde4: 0x9382cb03  lbu         $v0, -0x34FD($gp)
    ctx->pc = 0x70dde4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953731)));
    // 0x70dde8: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x70dde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70ddec: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x70ddecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x70ddf0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x70ddf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x70ddf4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x70ddf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x70ddf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70DDF8u;
    {
        const bool branch_taken_0x70ddf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DDF8u;
        // 0x70ddfc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ddf8) {
            ctx->pc = 0x70DE24u;
            goto label_70de24;
        }
    }
    ctx->pc = 0x70DE00u;
    // 0x70de00: 0x9464001c  lhu         $a0, 0x1C($v1)
    ctx->pc = 0x70de00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x70de04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70de04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70de08: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x70de08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x70de0c: 0x24840074  addiu       $a0, $a0, 0x74
    ctx->pc = 0x70de0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x70de10: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x70de10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70de14: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x70de14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x70de18: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x70de18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x70de1c: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x70DE1Cu;
    SET_GPR_U32(ctx, 31, 0x70DE24u);
    ctx->pc = 0x70DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70DE1Cu;
    // 0x70de20: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x70DE1Cu, 0x70DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70DE24u;
label_70de24:
    // 0x70de24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70de24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70de28: 0x3e00008  jr          $ra
    ctx->pc = 0x70DE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70DE28u;
        // 0x70de2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70DE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70DE30u;
}
