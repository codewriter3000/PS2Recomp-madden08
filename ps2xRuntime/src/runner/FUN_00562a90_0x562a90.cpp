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

// Function: FUN_00562a90
// Address: 0x562a90 - 0x562b30
void FUN_00562a90_0x562a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00562a90_0x562a90");
#endif

    switch (ctx->pc) {
        case 0x562ab8u: goto label_562ab8;
        case 0x562b0cu: goto label_562b0c;
        default: break;
    }

    ctx->pc = 0x562a90u;

    // 0x562a90: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x562a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x562a94: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x562a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x562a98: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x562a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x562a9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x562a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562aa0: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x562aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x562aa4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x562aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562aa8: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x562aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x562aac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x562aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562ab0: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x562AB0u;
    SET_GPR_U32(ctx, 31, 0x562AB8u);
    ctx->pc = 0x562AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562AB0u;
    // 0x562ab4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x562AB0u, 0x562AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562AB8u;
label_562ab8:
    // 0x562ab8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x562ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x562abc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x562abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562ac0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x562ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x562ac4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x562ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x562ac8: 0xafa301c4  sw          $v1, 0x1C4($sp)
    ctx->pc = 0x562ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 3));
    // 0x562acc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x562accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x562ad0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x562ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x562ad4: 0xa3a400e0  sb          $a0, 0xE0($sp)
    ctx->pc = 0x562ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 4));
    // 0x562ad8: 0xafa400e4  sw          $a0, 0xE4($sp)
    ctx->pc = 0x562ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
    // 0x562adc: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x562ADCu;
    {
        const bool branch_taken_0x562adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x562AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562ADCu;
        // 0x562ae0: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562adc) {
            ctx->pc = 0x562AFCu;
            goto label_562afc;
        }
    }
    ctx->pc = 0x562AE4u;
    // 0x562ae4: 0x9382901c  lbu         $v0, -0x6FE4($gp)
    ctx->pc = 0x562ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938652)));
    // 0x562ae8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x562AE8u;
    {
        const bool branch_taken_0x562ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x562ae8) {
            ctx->pc = 0x562AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562AE8u;
            // 0x562aec: 0xa384901c  sb          $a0, -0x6FE4($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294938652), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x562AF8u;
            goto label_562af8;
        }
    }
    ctx->pc = 0x562AF0u;
    // 0x562af0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x562AF0u;
    {
        const bool branch_taken_0x562af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562AF0u;
        // 0x562af4: 0xa380901c  sb          $zero, -0x6FE4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938652), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562af0) {
            ctx->pc = 0x562AFCu;
            goto label_562afc;
        }
    }
    ctx->pc = 0x562AF8u;
label_562af8:
    // 0x562af8: 0xafa400e8  sw          $a0, 0xE8($sp)
    ctx->pc = 0x562af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 4));
label_562afc:
    // 0x562afc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x562afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562b00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x562b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562b04: 0xc129584  jal         func_4A5610
    ctx->pc = 0x562B04u;
    SET_GPR_U32(ctx, 31, 0x562B0Cu);
    ctx->pc = 0x562B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562B04u;
    // 0x562b08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5610u, 0x562B04u, 0x562B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562B0Cu;
label_562b0c:
    // 0x562b0c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562b10: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562b10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562b14: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x562b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x562b18: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x562b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x562b1c: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x562b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x562b20: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x562b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x562b24: 0xa0620019  sb          $v0, 0x19($v1)
    ctx->pc = 0x562b24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x562b28: 0x3e00008  jr          $ra
    ctx->pc = 0x562B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562B28u;
        // 0x562b2c: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562B30u;
}
