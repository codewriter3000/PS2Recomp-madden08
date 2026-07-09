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

// Function: FUN_006ed1b8
// Address: 0x6ed1b8 - 0x6ed238
void FUN_006ed1b8_0x6ed1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ed1b8_0x6ed1b8");
#endif

    switch (ctx->pc) {
        case 0x6ed1ecu: goto label_6ed1ec;
        case 0x6ed1f8u: goto label_6ed1f8;
        case 0x6ed21cu: goto label_6ed21c;
        default: break;
    }

    ctx->pc = 0x6ed1b8u;

    // 0x6ed1b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ed1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ed1bc: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x6ed1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ed1c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ed1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ed1c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ed1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ed1c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ed1c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed1cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ed1ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed1d0: 0x3c044d46  lui         $a0, 0x4D46
    ctx->pc = 0x6ed1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19782 << 16));
    // 0x6ed1d4: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6ed1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6ed1d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ed1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ed1dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ed1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ed1e0: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ed1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ed1e4: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6ED1E4u;
    SET_GPR_U32(ctx, 31, 0x6ED1ECu);
    ctx->pc = 0x6ED1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED1E4u;
    // 0x6ed1e8: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6ED1E4u, 0x6ED1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED1ECu;
label_6ed1ec:
    // 0x6ed1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ed1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed1f0: 0xc1bb282  jal         func_6ECA08
    ctx->pc = 0x6ED1F0u;
    SET_GPR_U32(ctx, 31, 0x6ED1F8u);
    ctx->pc = 0x6ED1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED1F0u;
    // 0x6ed1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECA08u, 0x6ED1F0u, 0x6ED1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED1F8u;
label_6ed1f8:
    // 0x6ed1f8: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed1fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ed1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ed200: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6ed200u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed204: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6ed204u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed208: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ed208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed20c: 0x24a5f2a8  addiu       $a1, $a1, -0xD58
    ctx->pc = 0x6ed20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963880));
    // 0x6ed210: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6ed210u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED214u;
    SET_GPR_U32(ctx, 31, 0x6ED21Cu);
    ctx->pc = 0x6ED218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED214u;
    // 0x6ed218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED214u, 0x6ED21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED21Cu;
label_6ed21c:
    // 0x6ed21c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ed21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed220: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ed220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ed224: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ed224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ed228: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ed228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed22c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ed22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ed230: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED230u;
        // 0x6ed234: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED238u;
}
