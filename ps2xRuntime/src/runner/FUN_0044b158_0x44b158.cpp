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

// Function: FUN_0044b158
// Address: 0x44b158 - 0x44b230
void FUN_0044b158_0x44b158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044b158_0x44b158");
#endif

    switch (ctx->pc) {
        case 0x44b18cu: goto label_44b18c;
        case 0x44b1bcu: goto label_44b1bc;
        case 0x44b1ecu: goto label_44b1ec;
        default: break;
    }

    ctx->pc = 0x44b158u;

    // 0x44b158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44b158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x44b15c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44b15cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x44b160: 0x8c841e8c  lw          $a0, 0x1E8C($a0)
    ctx->pc = 0x44b160u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x911E8Cu));
    // 0x44b164: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44b164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44b168: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44b168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44b16c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44b16cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b170: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44b170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x44b174: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x44b174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b178: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x44b17c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x44b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44b184: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44B184u;
    SET_GPR_U32(ctx, 31, 0x44B18Cu);
    ctx->pc = 0x44B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B184u;
    // 0x44b188: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B184u, 0x44B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B18Cu;
label_44b18c:
    // 0x44b18c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x44B18Cu;
    {
        const bool branch_taken_0x44b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B18Cu;
        // 0x44b190: 0x8f844730  lw          $a0, 0x4730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b18c) {
            ctx->pc = 0x44B1B4u;
            goto label_44b1b4;
        }
    }
    ctx->pc = 0x44B194u;
    // 0x44b194: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x44b194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x44b198: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44b198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x44b19c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44b1a0: 0x2463a2b8  addiu       $v1, $v1, -0x5D48
    ctx->pc = 0x44b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943416));
    // 0x44b1a4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b1a8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x44b1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x44b1ac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x44B1ACu;
    {
        const bool branch_taken_0x44b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1ACu;
        // 0x44b1b0: 0x244213b0  addiu       $v0, $v0, 0x13B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1ac) {
            ctx->pc = 0x44B210u;
            goto label_44b210;
        }
    }
    ctx->pc = 0x44B1B4u;
label_44b1b4:
    // 0x44b1b4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44B1B4u;
    SET_GPR_U32(ctx, 31, 0x44B1BCu);
    ctx->pc = 0x44B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B1B4u;
    // 0x44b1b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B1B4u, 0x44B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B1BCu;
label_44b1bc:
    // 0x44b1bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x44B1BCu;
    {
        const bool branch_taken_0x44b1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1BCu;
        // 0x44b1c0: 0x8f844740  lw          $a0, 0x4740($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1bc) {
            ctx->pc = 0x44B1E4u;
            goto label_44b1e4;
        }
    }
    ctx->pc = 0x44B1C4u;
    // 0x44b1c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x44b1c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x44b1cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44b1d0: 0x2463a2c8  addiu       $v1, $v1, -0x5D38
    ctx->pc = 0x44b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943432));
    // 0x44b1d4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b1d8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x44b1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x44b1dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x44B1DCu;
    {
        const bool branch_taken_0x44b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1DCu;
        // 0x44b1e0: 0x24421370  addiu       $v0, $v0, 0x1370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1dc) {
            ctx->pc = 0x44B210u;
            goto label_44b210;
        }
    }
    ctx->pc = 0x44B1E4u;
label_44b1e4:
    // 0x44b1e4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44B1E4u;
    SET_GPR_U32(ctx, 31, 0x44B1ECu);
    ctx->pc = 0x44B1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B1E4u;
    // 0x44b1e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44B1E4u, 0x44B1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B1ECu;
label_44b1ec:
    // 0x44b1ec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x44B1ECu;
    {
        const bool branch_taken_0x44b1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B1ECu;
        // 0x44b1f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b1ec) {
            ctx->pc = 0x44B218u;
            goto label_44b218;
        }
    }
    ctx->pc = 0x44B1F4u;
    // 0x44b1f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x44b1f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x44b1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x44b1fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44b1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x44b200: 0x2463a2d8  addiu       $v1, $v1, -0x5D28
    ctx->pc = 0x44b200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943448));
    // 0x44b204: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b208: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x44b208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x44b20c: 0x244213c0  addiu       $v0, $v0, 0x13C0
    ctx->pc = 0x44b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5056));
label_44b210:
    // 0x44b210: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x44b210u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x44b214: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44b214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_44b218:
    // 0x44b218: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44b218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44b21c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44b21cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44b220: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44b220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44b224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44b228: 0x3e00008  jr          $ra
    ctx->pc = 0x44B228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B228u;
        // 0x44b22c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B230u;
}
