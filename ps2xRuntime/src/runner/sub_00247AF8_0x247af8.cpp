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

// Function: sub_00247AF8
// Address: 0x247af8 - 0x247b88
void sub_00247AF8_0x247af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247AF8_0x247af8");
#endif

    switch (ctx->pc) {
        case 0x247b08u: goto label_247b08;
        case 0x247b10u: goto label_247b10;
        case 0x247b78u: goto label_247b78;
        default: break;
    }

    ctx->pc = 0x247af8u;

    // 0x247af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x247afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x247afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x247b00: 0xc091e68  jal         func_2479A0
    ctx->pc = 0x247B00u;
    SET_GPR_U32(ctx, 31, 0x247B08u);
    ctx->pc = 0x2479A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2479A0u, 0x247B00u, 0x247B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B08u;
label_247b08:
    // 0x247b08: 0xc073604  jal         func_1CD810
    ctx->pc = 0x247B08u;
    SET_GPR_U32(ctx, 31, 0x247B10u);
    ctx->pc = 0x247B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B08u;
    // 0x247b0c: 0x8f845734  lw          $a0, 0x5734($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD810u, 0x247B08u, 0x247B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B10u;
label_247b10:
    // 0x247b10: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x247b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x247b14: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x247b14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x247b18: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x247b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x247b1c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x247b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x247b20: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x247b20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x247b24: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x247b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x247b28: 0x3c054d43  lui         $a1, 0x4D43
    ctx->pc = 0x247b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19779 << 16));
    // 0x247b2c: 0xaf83e330  sw          $v1, -0x1CD0($gp)
    ctx->pc = 0x247b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959920), GPR_U32(ctx, 3));
    // 0x247b30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b34: 0xaf86e358  sw          $a2, -0x1CA8($gp)
    ctx->pc = 0x247b34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959960), GPR_U32(ctx, 6));
    // 0x247b38: 0x34a54741  ori         $a1, $a1, 0x4741
    ctx->pc = 0x247b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    // 0x247b3c: 0xaf87e324  sw          $a3, -0x1CDC($gp)
    ctx->pc = 0x247b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959908), GPR_U32(ctx, 7));
    // 0x247b40: 0xaf89e35c  sw          $t1, -0x1CA4($gp)
    ctx->pc = 0x247b40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959964), GPR_U32(ctx, 9));
    // 0x247b44: 0xaf88e360  sw          $t0, -0x1CA0($gp)
    ctx->pc = 0x247b44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959968), GPR_U32(ctx, 8));
    // 0x247b48: 0xaf89e328  sw          $t1, -0x1CD8($gp)
    ctx->pc = 0x247b48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959912), GPR_U32(ctx, 9));
    // 0x247b4c: 0xaf86e350  sw          $a2, -0x1CB0($gp)
    ctx->pc = 0x247b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959952), GPR_U32(ctx, 6));
    // 0x247b50: 0xaf86e354  sw          $a2, -0x1CAC($gp)
    ctx->pc = 0x247b50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959956), GPR_U32(ctx, 6));
    // 0x247b54: 0xaf82e32c  sw          $v0, -0x1CD4($gp)
    ctx->pc = 0x247b54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959916), GPR_U32(ctx, 2));
    // 0x247b58: 0xaf80e334  sw          $zero, -0x1CCC($gp)
    ctx->pc = 0x247b58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959924), GPR_U32(ctx, 0));
    // 0x247b5c: 0xaf80e338  sw          $zero, -0x1CC8($gp)
    ctx->pc = 0x247b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959928), GPR_U32(ctx, 0));
    // 0x247b60: 0xaf80e33c  sw          $zero, -0x1CC4($gp)
    ctx->pc = 0x247b60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959932), GPR_U32(ctx, 0));
    // 0x247b64: 0xaf80e340  sw          $zero, -0x1CC0($gp)
    ctx->pc = 0x247b64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959936), GPR_U32(ctx, 0));
    // 0x247b68: 0xaf80e344  sw          $zero, -0x1CBC($gp)
    ctx->pc = 0x247b68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959940), GPR_U32(ctx, 0));
    // 0x247b6c: 0xaf80e348  sw          $zero, -0x1CB8($gp)
    ctx->pc = 0x247b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959944), GPR_U32(ctx, 0));
    // 0x247b70: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x247B70u;
    SET_GPR_U32(ctx, 31, 0x247B78u);
    ctx->pc = 0x247B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B70u;
    // 0x247b74: 0xaf80e34c  sw          $zero, -0x1CB4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959948), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x247B70u, 0x247B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B78u;
label_247b78:
    // 0x247b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x247B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B7Cu;
        // 0x247b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247B84u;
    // 0x247b84: 0x0  nop
    ctx->pc = 0x247b84u;
    // NOP
}
