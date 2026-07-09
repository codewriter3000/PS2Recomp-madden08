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

// Function: sub_00268568
// Address: 0x268568 - 0x2685c8
void sub_00268568_0x268568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268568_0x268568");
#endif

    switch (ctx->pc) {
        case 0x268590u: goto label_268590;
        case 0x2685a4u: goto label_2685a4;
        default: break;
    }

    ctx->pc = 0x268568u;

    // 0x268568: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x268568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26856c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x26856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x268570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x268570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x268574: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x268574u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x268578: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x268578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x26857c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26857cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268584: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x268584u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268588: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268588u;
    SET_GPR_U32(ctx, 31, 0x268590u);
    ctx->pc = 0x26858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268588u;
    // 0x26858c: 0x2610b498  addiu       $s0, $s0, -0x4B68 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268588u, 0x268590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268590u;
label_268590:
    // 0x268590: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x268590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268594: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x268594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268598: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x268598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26859c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26859Cu;
    SET_GPR_U32(ctx, 31, 0x2685A4u);
    ctx->pc = 0x2685A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26859Cu;
    // 0x2685a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26859Cu, 0x2685A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2685A4u;
label_2685a4:
    // 0x2685a4: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2685a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2685a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2685a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2685ac: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2685acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x2685b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2685b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2685b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2685b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2685b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2685b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2685bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2685BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2685C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685BCu;
        // 0x2685c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2685BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2685C4u;
    // 0x2685c4: 0x0  nop
    ctx->pc = 0x2685c4u;
    // NOP
}
