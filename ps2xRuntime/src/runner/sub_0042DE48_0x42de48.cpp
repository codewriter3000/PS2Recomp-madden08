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

// Function: sub_0042DE48
// Address: 0x42de48 - 0x42df10
void sub_0042DE48_0x42de48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042DE48_0x42de48");
#endif

    switch (ctx->pc) {
        case 0x42de6cu: goto label_42de6c;
        case 0x42de78u: goto label_42de78;
        case 0x42de80u: goto label_42de80;
        case 0x42deb0u: goto label_42deb0;
        case 0x42debcu: goto label_42debc;
        case 0x42deccu: goto label_42decc;
        case 0x42dee4u: goto label_42dee4;
        default: break;
    }

    ctx->pc = 0x42de48u;

    // 0x42de48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x42de48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x42de4c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x42de4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x42de50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x42de50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x42de54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42de54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x42de58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x42de5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x42de5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x42de60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42de60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42de64: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42DE64u;
    SET_GPR_U32(ctx, 31, 0x42DE6Cu);
    ctx->pc = 0x42DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DE64u;
    // 0x42de68: 0x2413001f  addiu       $s3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42DE64u, 0x42DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DE6Cu;
label_42de6c:
    // 0x42de6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x42de6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de70: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x42de70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x42de74: 0x0  nop
    ctx->pc = 0x42de74u;
    // NOP
label_42de78:
    // 0x42de78: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42DE78u;
    SET_GPR_U32(ctx, 31, 0x42DE80u);
    ctx->pc = 0x42DE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DE78u;
    // 0x42de7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42DE78u, 0x42DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DE80u;
label_42de80:
    // 0x42de80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42de80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x42de84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42de88: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x42de88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x42de8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x42de8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x42de90: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x42DE90u;
    {
        const bool branch_taken_0x42de90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DE90u;
        // 0x42de94: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42de90) {
            ctx->pc = 0x42DEE4u;
            goto label_42dee4;
        }
    }
    ctx->pc = 0x42DE98u;
    // 0x42de98: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x42de98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x42de9c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x42DE9Cu;
    {
        const bool branch_taken_0x42de9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DE9Cu;
        // 0x42dea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42de9c) {
            ctx->pc = 0x42DEE4u;
            goto label_42dee4;
        }
    }
    ctx->pc = 0x42DEA4u;
    // 0x42dea4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x42dea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x42dea8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42DEA8u;
    SET_GPR_U32(ctx, 31, 0x42DEB0u);
    ctx->pc = 0x42DEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DEA8u;
    // 0x42deac: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42DEA8u, 0x42DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DEB0u;
label_42deb0:
    // 0x42deb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42deb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42deb4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42DEB4u;
    SET_GPR_U32(ctx, 31, 0x42DEBCu);
    ctx->pc = 0x42DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DEB4u;
    // 0x42deb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42DEB4u, 0x42DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DEBCu;
label_42debc:
    // 0x42debc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42debcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42dec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dec4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42DEC4u;
    SET_GPR_U32(ctx, 31, 0x42DECCu);
    ctx->pc = 0x42DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DEC4u;
    // 0x42dec8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42DEC4u, 0x42DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DECCu;
label_42decc:
    // 0x42decc: 0xa3b30000  sb          $s3, 0x0($sp)
    ctx->pc = 0x42deccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x42ded0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42ded0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ded4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42ded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ded8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42ded8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42dedc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42DEDCu;
    SET_GPR_U32(ctx, 31, 0x42DEE4u);
    ctx->pc = 0x42DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DEDCu;
    // 0x42dee0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42DEDCu, 0x42DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DEE4u;
label_42dee4:
    // 0x42dee4: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x42dee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x42dee8: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x42DEE8u;
    {
        const bool branch_taken_0x42dee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42dee8) {
            ctx->pc = 0x42DEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42DEE8u;
            // 0x42deec: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42DE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42de78;
        }
    }
    ctx->pc = 0x42DEF0u;
    // 0x42def0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x42def0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42def4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x42def4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42def8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x42def8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42defc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x42defcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42df00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42df00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42df04: 0x3e00008  jr          $ra
    ctx->pc = 0x42DF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DF04u;
        // 0x42df08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DF0Cu;
    // 0x42df0c: 0x0  nop
    ctx->pc = 0x42df0cu;
    // NOP
}
