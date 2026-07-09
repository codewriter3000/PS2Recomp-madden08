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

// Function: FUN_006540a8
// Address: 0x6540a8 - 0x654110
void FUN_006540a8_0x6540a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006540a8_0x6540a8");
#endif

    switch (ctx->pc) {
        case 0x654104u: goto label_654104;
        default: break;
    }

    ctx->pc = 0x6540a8u;

    // 0x6540a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6540a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6540ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6540acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6540b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6540b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6540b4: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x6540b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6540b8: 0x240c7fff  addiu       $t4, $zero, 0x7FFF
    ctx->pc = 0x6540b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6540bc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x6540bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6540c0: 0x8c4b0014  lw          $t3, 0x14($v0)
    ctx->pc = 0x6540c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6540c4: 0x240d03ff  addiu       $t5, $zero, 0x3FF
    ctx->pc = 0x6540c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6540c8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6540c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6540cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6540ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6540d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6540d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6540d4: 0x24a59808  addiu       $a1, $a1, -0x67F8
    ctx->pc = 0x6540d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940680));
    // 0x6540d8: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x6540d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6540dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6540dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6540e0: 0x8c49000c  lw          $t1, 0xC($v0)
    ctx->pc = 0x6540e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6540e4: 0x8c4a0010  lw          $t2, 0x10($v0)
    ctx->pc = 0x6540e4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6540e8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6540e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6540ec: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x6540ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x6540f0: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x6540f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x6540f4: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x6540f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x6540f8: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x6540f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
    // 0x6540fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6540FCu;
    SET_GPR_U32(ctx, 31, 0x654104u);
    ctx->pc = 0x654100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6540FCu;
    // 0x654100: 0xafac0018  sw          $t4, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6540FCu, 0x654104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654104u;
label_654104:
    // 0x654104: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x654104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654108: 0x3e00008  jr          $ra
    ctx->pc = 0x654108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654108u;
        // 0x65410c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654110u;
}
