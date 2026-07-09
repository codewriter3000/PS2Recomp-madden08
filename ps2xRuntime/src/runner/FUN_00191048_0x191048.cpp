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

// Function: FUN_00191048
// Address: 0x191048 - 0x191140
void FUN_00191048_0x191048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00191048_0x191048");
#endif

    switch (ctx->pc) {
        case 0x191100u: goto label_191100;
        case 0x19111cu: goto label_19111c;
        case 0x19112cu: goto label_19112c;
        default: break;
    }

    ctx->pc = 0x191048u;

    // 0x191048: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x191048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x19104c: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x19104cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191050: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x191050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x191054: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x191054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x191058: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x191058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19105c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x19105cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x191060: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x191060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x191064: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x191064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x191068: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x191068u;
    {
        const bool branch_taken_0x191068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191068u;
        // 0x19106c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191068) {
            ctx->pc = 0x19111Cu;
            goto label_19111c;
        }
    }
    ctx->pc = 0x191070u;
    // 0x191070: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x191070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x191074: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x191074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x191078: 0x24424be0  addiu       $v0, $v0, 0x4BE0
    ctx->pc = 0x191078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19424));
    // 0x19107c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x191080: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x191080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x191084: 0x800008  jr          $a0
    ctx->pc = 0x191084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19108Cu: goto label_19108c;
            case 0x19109Cu: goto label_19109c;
            case 0x1910ACu: goto label_1910ac;
            case 0x1910BCu: goto label_1910bc;
            case 0x1910CCu: goto label_1910cc;
            case 0x1910DCu: goto label_1910dc;
            case 0x1910ECu: goto label_1910ec;
            case 0x191108u: goto label_191108;
            case 0x19111Cu: goto label_19111c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191084u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19108Cu;
label_19108c:
    // 0x19108c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19108cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191090: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191094: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x191094u;
    {
        const bool branch_taken_0x191094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191094u;
        // 0x191098: 0x24a54a68  addiu       $a1, $a1, 0x4A68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191094) {
            ctx->pc = 0x1910F8u;
            goto label_1910f8;
        }
    }
    ctx->pc = 0x19109Cu;
label_19109c:
    // 0x19109c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19109cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1910a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1910a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910a4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1910A4u;
    {
        const bool branch_taken_0x1910a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910A4u;
        // 0x1910a8: 0x24a54a80  addiu       $a1, $a1, 0x4A80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910a4) {
            ctx->pc = 0x1910F8u;
            goto label_1910f8;
        }
    }
    ctx->pc = 0x1910ACu;
label_1910ac:
    // 0x1910ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1910acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1910b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1910b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1910B4u;
    {
        const bool branch_taken_0x1910b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910B4u;
        // 0x1910b8: 0x24a54aa8  addiu       $a1, $a1, 0x4AA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910b4) {
            ctx->pc = 0x1910F8u;
            goto label_1910f8;
        }
    }
    ctx->pc = 0x1910BCu;
label_1910bc:
    // 0x1910bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1910bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1910c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1910c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1910C4u;
    {
        const bool branch_taken_0x1910c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910C4u;
        // 0x1910c8: 0x24a54ae0  addiu       $a1, $a1, 0x4AE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910c4) {
            ctx->pc = 0x1910F8u;
            goto label_1910f8;
        }
    }
    ctx->pc = 0x1910CCu;
label_1910cc:
    // 0x1910cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1910ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1910d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1910d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1910D4u;
    {
        const bool branch_taken_0x1910d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910D4u;
        // 0x1910d8: 0x24a54b08  addiu       $a1, $a1, 0x4B08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910d4) {
            ctx->pc = 0x1910F8u;
            goto label_1910f8;
        }
    }
    ctx->pc = 0x1910DCu;
label_1910dc:
    // 0x1910dc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1910dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1910e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1910e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1910E4u;
    {
        const bool branch_taken_0x1910e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910E4u;
        // 0x1910e8: 0x24a54b40  addiu       $a1, $a1, 0x4B40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910e4) {
            ctx->pc = 0x1910F8u;
            goto label_1910f8;
        }
    }
    ctx->pc = 0x1910ECu;
label_1910ec:
    // 0x1910ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1910ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1910f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1910f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910f4: 0x24a54b60  addiu       $a1, $a1, 0x4B60
    ctx->pc = 0x1910f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19296));
label_1910f8:
    // 0x1910f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1910F8u;
    SET_GPR_U32(ctx, 31, 0x191100u);
    ctx->pc = 0x1910FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910F8u;
    // 0x1910fc: 0x24060101  addiu       $a2, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1910F8u, 0x191100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191100u;
label_191100:
    // 0x191100: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x191100u;
    {
        const bool branch_taken_0x191100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191100u;
        // 0x191104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191100) {
            ctx->pc = 0x191120u;
            goto label_191120;
        }
    }
    ctx->pc = 0x191108u;
label_191108:
    // 0x191108: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19110c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191110: 0x24a54b98  addiu       $a1, $a1, 0x4B98
    ctx->pc = 0x191110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19352));
    // 0x191114: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191114u;
    SET_GPR_U32(ctx, 31, 0x19111Cu);
    ctx->pc = 0x191118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191114u;
    // 0x191118: 0x24060101  addiu       $a2, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191114u, 0x19111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19111Cu;
label_19111c:
    // 0x19111c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19111cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191120:
    // 0x191120: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x191120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191124: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191124u;
    SET_GPR_U32(ctx, 31, 0x19112Cu);
    ctx->pc = 0x191128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191124u;
    // 0x191128: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191124u, 0x19112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19112Cu;
label_19112c:
    // 0x19112c: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x19112cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x191130: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x191130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x191134: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x191134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x191138: 0x3e00008  jr          $ra
    ctx->pc = 0x191138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191138u;
        // 0x19113c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191140u;
}
