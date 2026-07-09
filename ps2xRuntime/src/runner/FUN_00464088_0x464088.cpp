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

// Function: FUN_00464088
// Address: 0x464088 - 0x464108
void FUN_00464088_0x464088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464088_0x464088");
#endif

    switch (ctx->pc) {
        case 0x464088u: goto label_464088;
        case 0x46408cu: goto label_46408c;
        case 0x464090u: goto label_464090;
        case 0x464094u: goto label_464094;
        case 0x464098u: goto label_464098;
        case 0x46409cu: goto label_46409c;
        case 0x4640a0u: goto label_4640a0;
        case 0x4640a4u: goto label_4640a4;
        case 0x4640a8u: goto label_4640a8;
        case 0x4640acu: goto label_4640ac;
        case 0x4640b0u: goto label_4640b0;
        case 0x4640b4u: goto label_4640b4;
        case 0x4640b8u: goto label_4640b8;
        case 0x4640bcu: goto label_4640bc;
        case 0x4640c0u: goto label_4640c0;
        case 0x4640c4u: goto label_4640c4;
        case 0x4640c8u: goto label_4640c8;
        case 0x4640ccu: goto label_4640cc;
        case 0x4640d0u: goto label_4640d0;
        case 0x4640d4u: goto label_4640d4;
        case 0x4640d8u: goto label_4640d8;
        case 0x4640dcu: goto label_4640dc;
        case 0x4640e0u: goto label_4640e0;
        case 0x4640e4u: goto label_4640e4;
        case 0x4640e8u: goto label_4640e8;
        case 0x4640ecu: goto label_4640ec;
        case 0x4640f0u: goto label_4640f0;
        case 0x4640f4u: goto label_4640f4;
        case 0x4640f8u: goto label_4640f8;
        case 0x4640fcu: goto label_4640fc;
        case 0x464100u: goto label_464100;
        case 0x464104u: goto label_464104;
        default: break;
    }

    ctx->pc = 0x464088u;

label_464088:
    // 0x464088: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x464088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_46408c:
    // 0x46408c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_464090:
    // 0x464090: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x464090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_464094:
    // 0x464094: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x464094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464098:
    // 0x464098: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x464098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_46409c:
    // 0x46409c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46409cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4640a0:
    // 0x4640a0: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x4640a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_4640a4:
    // 0x4640a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4640a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4640a8:
    // 0x4640a8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x4640a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4640ac:
    // 0x4640ac: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_4640b0:
    if (ctx->pc == 0x4640B0u) {
        ctx->pc = 0x4640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640ACu;
        // 0x4640b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640B4u;
        goto label_4640b4;
    }
    ctx->pc = 0x4640ACu;
    {
        const bool branch_taken_0x4640ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640ACu;
        // 0x4640b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4640ac) {
            ctx->pc = 0x4640ECu;
            goto label_4640ec;
        }
    }
    ctx->pc = 0x4640B4u;
label_4640b4:
    // 0x4640b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4640b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4640b8:
    // 0x4640b8: 0xc117016  jal         func_45C058
label_4640bc:
    if (ctx->pc == 0x4640BCu) {
        ctx->pc = 0x4640BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640B8u;
        // 0x4640bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640C0u;
        goto label_4640c0;
    }
    ctx->pc = 0x4640B8u;
    SET_GPR_U32(ctx, 31, 0x4640C0u);
    ctx->pc = 0x4640BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4640B8u;
    // 0x4640bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4640B8u, 0x4640C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4640C0u;
label_4640c0:
    // 0x4640c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4640c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4640c4:
    // 0x4640c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4640c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4640c8:
    // 0x4640c8: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x4640c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_4640cc:
    // 0x4640cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4640ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4640d0:
    // 0x4640d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x4640d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_4640d4:
    // 0x4640d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4640d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_4640d8:
    // 0x4640d8: 0x60f809  jalr        $v1
label_4640dc:
    if (ctx->pc == 0x4640DCu) {
        ctx->pc = 0x4640DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640D8u;
        // 0x4640dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640E0u;
        goto label_4640e0;
    }
    ctx->pc = 0x4640D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4640E0u);
        ctx->pc = 0x4640DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640D8u;
        // 0x4640dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4640D8u, 0x4640E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4640E0u;
label_4640e0:
    // 0x4640e0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4640e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4640e4:
    // 0x4640e4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4640e8:
    if (ctx->pc == 0x4640E8u) {
        ctx->pc = 0x4640E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640E4u;
        // 0x4640e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4640ECu;
        goto label_4640ec;
    }
    ctx->pc = 0x4640E4u;
    {
        const bool branch_taken_0x4640e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4640E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4640E4u;
        // 0x4640e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4640e4) {
            ctx->pc = 0x4640B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4640b8;
        }
    }
    ctx->pc = 0x4640ECu;
label_4640ec:
    // 0x4640ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4640ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4640f0:
    // 0x4640f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4640f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4640f4:
    // 0x4640f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4640f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4640f8:
    // 0x4640f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4640f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4640fc:
    // 0x4640fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4640fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464100:
    // 0x464100: 0x3e00008  jr          $ra
label_464104:
    if (ctx->pc == 0x464104u) {
        ctx->pc = 0x464104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464100u;
        // 0x464104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464108u;
        goto label_fallthrough_0x464100;
    }
    ctx->pc = 0x464100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464100u;
        // 0x464104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464100:
    ctx->pc = 0x464108u;
}
