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

// Function: FUN_002291f8
// Address: 0x2291f8 - 0x2292b8
void FUN_002291f8_0x2291f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002291f8_0x2291f8");
#endif

    switch (ctx->pc) {
        case 0x229224u: goto label_229224;
        case 0x229244u: goto label_229244;
        case 0x229268u: goto label_229268;
        case 0x229288u: goto label_229288;
        case 0x2292acu: goto label_2292ac;
        default: break;
    }

    ctx->pc = 0x2291f8u;

    // 0x2291f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2291f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2291fc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2291fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x229200: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x229200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x229204: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x229204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229208: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x229208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22920c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22920cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229210: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x229210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x229214: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x229214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x229218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22921c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x22921Cu;
    SET_GPR_U32(ctx, 31, 0x229224u);
    ctx->pc = 0x229220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22921Cu;
    // 0x229220: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x22921Cu, 0x229224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229224u;
label_229224:
    // 0x229224: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x229224u;
    {
        const bool branch_taken_0x229224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229224u;
        // 0x229228: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229224) {
            ctx->pc = 0x2292B0u;
            goto label_2292b0;
        }
    }
    ctx->pc = 0x22922Cu;
    // 0x22922c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22922cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229230: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x229230u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229234: 0x24a55e40  addiu       $a1, $a1, 0x5E40
    ctx->pc = 0x229234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    // 0x229238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22923c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22923Cu;
    SET_GPR_U32(ctx, 31, 0x229244u);
    ctx->pc = 0x229240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22923Cu;
    // 0x229240: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22923Cu, 0x229244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229244u;
label_229244:
    // 0x229244: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x229244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x229248: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x229248u;
    {
        const bool branch_taken_0x229248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229248u;
        // 0x22924c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229248) {
            ctx->pc = 0x2292B0u;
            goto label_2292b0;
        }
    }
    ctx->pc = 0x229250u;
    // 0x229250: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x229250u;
    {
        const bool branch_taken_0x229250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x229254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229250u;
        // 0x229254: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229250) {
            ctx->pc = 0x2292B0u;
            goto label_2292b0;
        }
    }
    ctx->pc = 0x229258u;
    // 0x229258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22925c: 0x24a55e78  addiu       $a1, $a1, 0x5E78
    ctx->pc = 0x22925cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24184));
    // 0x229260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229260u;
    SET_GPR_U32(ctx, 31, 0x229268u);
    ctx->pc = 0x229264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229260u;
    // 0x229264: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229260u, 0x229268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229268u;
label_229268:
    // 0x229268: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x229268u;
    {
        const bool branch_taken_0x229268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229268u;
        // 0x22926c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229268) {
            ctx->pc = 0x2292B0u;
            goto label_2292b0;
        }
    }
    ctx->pc = 0x229270u;
    // 0x229270: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x229270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229278: 0x24a55ea0  addiu       $a1, $a1, 0x5EA0
    ctx->pc = 0x229278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24224));
    // 0x22927c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x22927cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x229280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229280u;
    SET_GPR_U32(ctx, 31, 0x229288u);
    ctx->pc = 0x229284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229280u;
    // 0x229284: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229280u, 0x229288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229288u;
label_229288:
    // 0x229288: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x229288u;
    {
        const bool branch_taken_0x229288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229288u;
        // 0x22928c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229288) {
            ctx->pc = 0x2292B0u;
            goto label_2292b0;
        }
    }
    ctx->pc = 0x229290u;
    // 0x229290: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x229290u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x229294: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x229294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x229298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x229298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22929c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22929cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2292a0: 0x24e8ffff  addiu       $t0, $a3, -0x1
    ctx->pc = 0x2292a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2292a4: 0xc08835a  jal         func_220D68
    ctx->pc = 0x2292A4u;
    SET_GPR_U32(ctx, 31, 0x2292ACu);
    ctx->pc = 0x2292A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2292A4u;
    // 0x2292a8: 0x24e7fffe  addiu       $a3, $a3, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x2292A4u, 0x2292ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2292ACu;
label_2292ac:
    // 0x2292ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2292acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2292b0:
    // 0x2292b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2292B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2292B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2292B0u;
        // 0x2292b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2292B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2292B8u;
}
