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

// Function: FUN_00385468
// Address: 0x385468 - 0x3854e8
void FUN_00385468_0x385468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385468_0x385468");
#endif

    switch (ctx->pc) {
        case 0x38548cu: goto label_38548c;
        case 0x3854b4u: goto label_3854b4;
        case 0x3854d4u: goto label_3854d4;
        default: break;
    }

    ctx->pc = 0x385468u;

    // 0x385468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38546c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38546cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x385470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x385474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x385474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38547c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38547cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385484: 0xc115d5a  jal         func_457568
    ctx->pc = 0x385484u;
    SET_GPR_U32(ctx, 31, 0x38548Cu);
    ctx->pc = 0x385488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385484u;
    // 0x385488: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385484u, 0x38548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38548Cu;
label_38548c:
    // 0x38548c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38548cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x385490: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x385490u;
    {
        const bool branch_taken_0x385490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x385494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385490u;
        // 0x385494: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385490) {
            ctx->pc = 0x3854BCu;
            goto label_3854bc;
        }
    }
    ctx->pc = 0x385498u;
    // 0x385498: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38549c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38549cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3854a0: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x3854a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x3854a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3854a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3854a8: 0x24a50590  addiu       $a1, $a1, 0x590
    ctx->pc = 0x3854a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
    // 0x3854ac: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3854ACu;
    SET_GPR_U32(ctx, 31, 0x3854B4u);
    ctx->pc = 0x3854B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3854ACu;
    // 0x3854b0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3854ACu, 0x3854B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3854B4u;
label_3854b4:
    // 0x3854b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3854B4u;
    {
        const bool branch_taken_0x3854b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3854B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854B4u;
        // 0x3854b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3854b4) {
            ctx->pc = 0x3854D8u;
            goto label_3854d8;
        }
    }
    ctx->pc = 0x3854BCu;
label_3854bc:
    // 0x3854bc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3854bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3854c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3854c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3854c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3854c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3854c8: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x3854c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x3854cc: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3854CCu;
    SET_GPR_U32(ctx, 31, 0x3854D4u);
    ctx->pc = 0x3854D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3854CCu;
    // 0x3854d0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3854CCu, 0x3854D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3854D4u;
label_3854d4:
    // 0x3854d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3854d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3854d8:
    // 0x3854d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3854d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3854dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3854dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3854e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3854E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3854E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3854E0u;
        // 0x3854e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3854E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3854E8u;
}
