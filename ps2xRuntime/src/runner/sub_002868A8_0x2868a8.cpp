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

// Function: sub_002868A8
// Address: 0x2868a8 - 0x286920
void sub_002868A8_0x2868a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002868A8_0x2868a8");
#endif

    switch (ctx->pc) {
        case 0x2868d4u: goto label_2868d4;
        case 0x2868e8u: goto label_2868e8;
        case 0x286900u: goto label_286900;
        default: break;
    }

    ctx->pc = 0x2868a8u;

    // 0x2868a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2868a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2868ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2868acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2868b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2868b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2868b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2868b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2868b8: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2868B8u;
    {
        const bool branch_taken_0x2868b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2868BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2868B8u;
        // 0x2868bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2868b8) {
            ctx->pc = 0x28690Cu;
            goto label_28690c;
        }
    }
    ctx->pc = 0x2868C0u;
    // 0x2868c0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2868c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2868c4: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2868C4u;
    {
        const bool branch_taken_0x2868c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2868C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2868C4u;
        // 0x2868c8: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2868c4) {
            ctx->pc = 0x28690Cu;
            goto label_28690c;
        }
    }
    ctx->pc = 0x2868CCu;
    // 0x2868cc: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x2868CCu;
    SET_GPR_U32(ctx, 31, 0x2868D4u);
    ctx->pc = 0x2868D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2868CCu;
    // 0x2868d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x2868CCu, 0x2868D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2868D4u;
label_2868d4:
    // 0x2868d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2868d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2868d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2868d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2868dc: 0x24a54ba0  addiu       $a1, $a1, 0x4BA0
    ctx->pc = 0x2868dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19360));
    // 0x2868e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2868E0u;
    SET_GPR_U32(ctx, 31, 0x2868E8u);
    ctx->pc = 0x2868E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2868E0u;
    // 0x2868e4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2868E0u, 0x2868E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2868E8u;
label_2868e8:
    // 0x2868e8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2868e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2868ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2868ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2868f0: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2868F0u;
    {
        const bool branch_taken_0x2868f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2868f0) {
            ctx->pc = 0x2868F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2868F0u;
            // 0x2868f4: 0x97a30004  lhu         $v1, 0x4($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28690Cu;
            goto label_28690c;
        }
    }
    ctx->pc = 0x2868F8u;
    // 0x2868f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2868F8u;
    SET_GPR_U32(ctx, 31, 0x286900u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2868F8u, 0x286900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286900u;
label_286900:
    // 0x286900: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x286900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x286904: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x286904u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x286908: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x286908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_28690c:
    // 0x28690c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286910: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x286910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286914: 0x3e00008  jr          $ra
    ctx->pc = 0x286914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286914u;
        // 0x286918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28691Cu;
    // 0x28691c: 0x0  nop
    ctx->pc = 0x28691cu;
    // NOP
}
