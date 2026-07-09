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

// Function: sub_0066B0C8
// Address: 0x66b0c8 - 0x66b148
void sub_0066B0C8_0x66b0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066B0C8_0x66b0c8");
#endif

    switch (ctx->pc) {
        case 0x66b0f4u: goto label_66b0f4;
        case 0x66b124u: goto label_66b124;
        default: break;
    }

    ctx->pc = 0x66b0c8u;

    // 0x66b0c8: 0xaf84a410  sw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943760), GPR_U32(ctx, 4));
    // 0x66b0cc: 0x3c024f43  lui         $v0, 0x4F43
    ctx->pc = 0x66b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20291 << 16));
    // 0x66b0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66b0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66b0d4: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x66b0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x66b0d8: 0x3c040067  lui         $a0, 0x67
    ctx->pc = 0x66b0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)103 << 16));
    // 0x66b0dc: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x66b0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x66b0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66b0e4: 0x2484b230  addiu       $a0, $a0, -0x4DD0
    ctx->pc = 0x66b0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947376));
    // 0x66b0e8: 0xaf82a404  sw          $v0, -0x5BFC($gp)
    ctx->pc = 0x66b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943748), GPR_U32(ctx, 2));
    // 0x66b0ec: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x66B0ECu;
    SET_GPR_U32(ctx, 31, 0x66B0F4u);
    ctx->pc = 0x66B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B0ECu;
    // 0x66b0f0: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x66B0ECu, 0x66B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B0F4u;
label_66b0f4:
    // 0x66b0f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66B0F4u;
    {
        const bool branch_taken_0x66b0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B0F4u;
        // 0x66b0f8: 0x3c024553  lui         $v0, 0x4553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17747 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b0f4) {
            ctx->pc = 0x66B108u;
            goto label_66b108;
        }
    }
    ctx->pc = 0x66B0FCu;
    // 0x66b0fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66b100: 0xa382a40c  sb          $v0, -0x5BF4($gp)
    ctx->pc = 0x66b100u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943756), (uint8_t)GPR_U32(ctx, 2));
    // 0x66b104: 0x3c024553  lui         $v0, 0x4553
    ctx->pc = 0x66b104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17747 << 16));
label_66b108:
    // 0x66b108: 0x3c040067  lui         $a0, 0x67
    ctx->pc = 0x66b108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)103 << 16));
    // 0x66b10c: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x66b10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
    // 0x66b110: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x66b110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
    // 0x66b114: 0xaf82a408  sw          $v0, -0x5BF8($gp)
    ctx->pc = 0x66b114u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943752), GPR_U32(ctx, 2));
    // 0x66b118: 0x2484b350  addiu       $a0, $a0, -0x4CB0
    ctx->pc = 0x66b118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947664));
    // 0x66b11c: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x66B11Cu;
    SET_GPR_U32(ctx, 31, 0x66B124u);
    ctx->pc = 0x66B120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B11Cu;
    // 0x66b120: 0x34a55354  ori         $a1, $a1, 0x5354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21332);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x66B11Cu, 0x66B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B124u;
label_66b124:
    // 0x66b124: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66b124u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b128: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x66B128u;
    {
        const bool branch_taken_0x66b128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B128u;
        // 0x66b12c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b128) {
            ctx->pc = 0x66B138u;
            goto label_66b138;
        }
    }
    ctx->pc = 0x66B130u;
    // 0x66b130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66b130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66b134: 0xa382a40d  sb          $v0, -0x5BF3($gp)
    ctx->pc = 0x66b134u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943757), (uint8_t)GPR_U32(ctx, 2));
label_66b138:
    // 0x66b138: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66b138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b13c: 0x3e00008  jr          $ra
    ctx->pc = 0x66B13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B13Cu;
        // 0x66b140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B144u;
    // 0x66b144: 0x0  nop
    ctx->pc = 0x66b144u;
    // NOP
}
