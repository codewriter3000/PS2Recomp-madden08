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

// Function: FUN_00674260
// Address: 0x674260 - 0x674310
void FUN_00674260_0x674260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674260_0x674260");
#endif

    switch (ctx->pc) {
        case 0x674274u: goto label_674274;
        case 0x674288u: goto label_674288;
        case 0x6742acu: goto label_6742ac;
        case 0x6742e8u: goto label_6742e8;
        case 0x6742fcu: goto label_6742fc;
        default: break;
    }

    ctx->pc = 0x674260u;

    // 0x674260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x674264: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x674264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x674268: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x674268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67426c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x67426Cu;
    SET_GPR_U32(ctx, 31, 0x674274u);
    ctx->pc = 0x674270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67426Cu;
    // 0x674270: 0x2484a730  addiu       $a0, $a0, -0x58D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x67426Cu, 0x674274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674274u;
label_674274:
    // 0x674274: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67427c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x67427cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x674280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674280u;
    SET_GPR_U32(ctx, 31, 0x674288u);
    ctx->pc = 0x674284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674280u;
    // 0x674284: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674280u, 0x674288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674288u;
label_674288:
    // 0x674288: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x674288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67428c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67428cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674290: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x674290u;
    {
        const bool branch_taken_0x674290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x674294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674290u;
        // 0x674294: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674290) {
            ctx->pc = 0x674300u;
            goto label_674300;
        }
    }
    ctx->pc = 0x674298u;
    // 0x674298: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67429c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67429cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6742a0: 0x24a56c08  addiu       $a1, $a1, 0x6C08
    ctx->pc = 0x6742a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27656));
    // 0x6742a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6742A4u;
    SET_GPR_U32(ctx, 31, 0x6742ACu);
    ctx->pc = 0x6742A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6742A4u;
    // 0x6742a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6742A4u, 0x6742ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6742ACu;
label_6742ac:
    // 0x6742ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6742acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6742b0: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6742B0u;
    {
        const bool branch_taken_0x6742b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6742B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6742B0u;
        // 0x6742b4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6742b0) {
            ctx->pc = 0x674304u;
            goto label_674304;
        }
    }
    ctx->pc = 0x6742B8u;
    // 0x6742b8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6742b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6742bc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6742bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6742c0: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6742C0u;
    {
        const bool branch_taken_0x6742c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6742C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6742C0u;
        // 0x6742c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6742c0) {
            ctx->pc = 0x674304u;
            goto label_674304;
        }
    }
    ctx->pc = 0x6742C8u;
    // 0x6742c8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6742C8u;
    {
        const bool branch_taken_0x6742c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6742CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6742C8u;
        // 0x6742cc: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6742c8) {
            ctx->pc = 0x674304u;
            goto label_674304;
        }
    }
    ctx->pc = 0x6742D0u;
    // 0x6742d0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6742d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6742d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6742d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6742d8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6742d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6742dc: 0x24a56b60  addiu       $a1, $a1, 0x6B60
    ctx->pc = 0x6742dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27488));
    // 0x6742e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6742E0u;
    SET_GPR_U32(ctx, 31, 0x6742E8u);
    ctx->pc = 0x6742E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6742E0u;
    // 0x6742e4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6742E0u, 0x6742E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6742E8u;
label_6742e8:
    // 0x6742e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6742e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6742ec: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6742ECu;
    {
        const bool branch_taken_0x6742ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6742F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6742ECu;
        // 0x6742f0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6742ec) {
            ctx->pc = 0x674304u;
            goto label_674304;
        }
    }
    ctx->pc = 0x6742F4u;
    // 0x6742f4: 0xc069b30  jal         func_1A6CC0
    ctx->pc = 0x6742F4u;
    SET_GPR_U32(ctx, 31, 0x6742FCu);
    ctx->pc = 0x6742F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6742F4u;
    // 0x6742f8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6CC0u, 0x6742F4u, 0x6742FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6742FCu;
label_6742fc:
    // 0x6742fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6742fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674300:
    // 0x674300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_674304:
    // 0x674304: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x674304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674308: 0x3e00008  jr          $ra
    ctx->pc = 0x674308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674308u;
        // 0x67430c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674310u;
}
