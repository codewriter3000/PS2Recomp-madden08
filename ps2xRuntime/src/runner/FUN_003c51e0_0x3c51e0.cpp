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

// Function: FUN_003c51e0
// Address: 0x3c51e0 - 0x3c5258
void FUN_003c51e0_0x3c51e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c51e0_0x3c51e0");
#endif

    switch (ctx->pc) {
        case 0x3c5214u: goto label_3c5214;
        case 0x3c5220u: goto label_3c5220;
        case 0x3c522cu: goto label_3c522c;
        case 0x3c5240u: goto label_3c5240;
        default: break;
    }

    ctx->pc = 0x3c51e0u;

    // 0x3c51e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c51e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c51e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c51e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c51e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c51e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c51ec: 0x24423128  addiu       $v0, $v0, 0x3128
    ctx->pc = 0x3c51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12584));
    // 0x3c51f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c51f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c51f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c51f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c51f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c51f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c51fc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3c51fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3c5200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5204: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c5204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5208: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3c5208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3c520c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3C520Cu;
    SET_GPR_U32(ctx, 31, 0x3C5214u);
    ctx->pc = 0x3C5210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C520Cu;
    // 0x3c5210: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C520Cu, 0x3C5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5214u;
label_3c5214:
    // 0x3c5214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c5214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5218: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x3C5218u;
    SET_GPR_U32(ctx, 31, 0x3C5220u);
    ctx->pc = 0x3C521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5218u;
    // 0x3c521c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3C5218u, 0x3C5220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5220u;
label_3c5220:
    // 0x3c5220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c5220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5224: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C5224u;
    SET_GPR_U32(ctx, 31, 0x3C522Cu);
    ctx->pc = 0x3C5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5224u;
    // 0x3c5228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C5224u, 0x3C522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C522Cu;
label_3c522c:
    // 0x3c522c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c522cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c5230: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C5230u;
    {
        const bool branch_taken_0x3c5230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5230u;
        // 0x3c5234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5230) {
            ctx->pc = 0x3C5244u;
            goto label_3c5244;
        }
    }
    ctx->pc = 0x3C5238u;
    // 0x3c5238: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C5238u;
    SET_GPR_U32(ctx, 31, 0x3C5240u);
    ctx->pc = 0x3C523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5238u;
    // 0x3c523c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5238u, 0x3C5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5240u;
label_3c5240:
    // 0x3c5240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c5240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c5244:
    // 0x3c5244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c5244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c5248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c5248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c524c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c524cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5250: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5250u;
        // 0x3c5254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5258u;
}
