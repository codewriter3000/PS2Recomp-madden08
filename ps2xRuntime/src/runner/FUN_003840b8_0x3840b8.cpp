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

// Function: FUN_003840b8
// Address: 0x3840b8 - 0x384134
void FUN_003840b8_0x3840b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003840b8_0x3840b8");
#endif

    switch (ctx->pc) {
        case 0x3840dcu: goto label_3840dc;
        case 0x384100u: goto label_384100;
        case 0x384120u: goto label_384120;
        default: break;
    }

    ctx->pc = 0x3840b8u;

    // 0x3840b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3840b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3840bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3840bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3840c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3840c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3840c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3840c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3840c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3840c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3840cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3840ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3840d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3840d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3840d4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3840D4u;
    SET_GPR_U32(ctx, 31, 0x3840DCu);
    ctx->pc = 0x3840D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3840D4u;
    // 0x3840d8: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3840D4u, 0x3840DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3840DCu;
label_3840dc:
    // 0x3840dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3840dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3840e0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3840E0u;
    {
        const bool branch_taken_0x3840e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3840E0u;
        // 0x3840e4: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3840e0) {
            ctx->pc = 0x384108u;
            goto label_384108;
        }
    }
    ctx->pc = 0x3840E8u;
    // 0x3840e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3840e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3840ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3840ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3840f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3840f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3840f4: 0x24a50388  addiu       $a1, $a1, 0x388
    ctx->pc = 0x3840f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 904));
    // 0x3840f8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3840F8u;
    SET_GPR_U32(ctx, 31, 0x384100u);
    ctx->pc = 0x3840FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3840F8u;
    // 0x3840fc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3840F8u, 0x384100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384100u;
label_384100:
    // 0x384100: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x384100u;
    {
        const bool branch_taken_0x384100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384100u;
        // 0x384104: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384100) {
            ctx->pc = 0x384124u;
            goto label_384124;
        }
    }
    ctx->pc = 0x384108u;
label_384108:
    // 0x384108: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38410c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38410cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x384110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x384110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x384114: 0x24a503a8  addiu       $a1, $a1, 0x3A8
    ctx->pc = 0x384114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 936));
    // 0x384118: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x384118u;
    SET_GPR_U32(ctx, 31, 0x384120u);
    ctx->pc = 0x38411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384118u;
    // 0x38411c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384118u, 0x384120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384120u;
label_384120:
    // 0x384120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384124:
    // 0x384124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x384128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38412c: 0x3e00008  jr          $ra
    ctx->pc = 0x38412Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38412Cu;
        // 0x384130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38412Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384134u;
}
