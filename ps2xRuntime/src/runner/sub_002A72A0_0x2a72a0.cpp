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

// Function: sub_002A72A0
// Address: 0x2a72a0 - 0x2a7340
void sub_002A72A0_0x2a72a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A72A0_0x2a72a0");
#endif

    switch (ctx->pc) {
        case 0x2a72d4u: goto label_2a72d4;
        case 0x2a72ecu: goto label_2a72ec;
        case 0x2a7310u: goto label_2a7310;
        case 0x2a7324u: goto label_2a7324;
        default: break;
    }

    ctx->pc = 0x2a72a0u;

    // 0x2a72a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a72a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a72a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a72a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a72a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a72a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a72ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a72acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a72b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a72b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a72b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a72b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a72b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a72b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a72bc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a72bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a72c0: 0x24a5e0f0  addiu       $a1, $a1, -0x1F10
    ctx->pc = 0x2a72c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959344));
    // 0x2a72c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a72c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a72c8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2a72c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a72cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A72CCu;
    SET_GPR_U32(ctx, 31, 0x2A72D4u);
    ctx->pc = 0x2A72D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A72CCu;
    // 0x2a72d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A72CCu, 0x2A72D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A72D4u;
label_2a72d4:
    // 0x2a72d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a72d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a72d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a72d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a72dc: 0x24a5e110  addiu       $a1, $a1, -0x1EF0
    ctx->pc = 0x2a72dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959376));
    // 0x2a72e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a72e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a72e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A72E4u;
    SET_GPR_U32(ctx, 31, 0x2A72ECu);
    ctx->pc = 0x2A72E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A72E4u;
    // 0x2a72e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A72E4u, 0x2A72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A72ECu;
label_2a72ec:
    // 0x2a72ec: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2a72ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a72f0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2A72F0u;
    {
        const bool branch_taken_0x2a72f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A72F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A72F0u;
        // 0x2a72f4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a72f0) {
            ctx->pc = 0x2A7324u;
            goto label_2a7324;
        }
    }
    ctx->pc = 0x2A72F8u;
    // 0x2a72f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a72f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a72fc: 0x24a5e148  addiu       $a1, $a1, -0x1EB8
    ctx->pc = 0x2a72fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959432));
    // 0x2a7300: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2a7300u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a7304: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a7304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A7308u;
    SET_GPR_U32(ctx, 31, 0x2A7310u);
    ctx->pc = 0x2A730Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7308u;
    // 0x2a730c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A7308u, 0x2A7310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7310u;
label_2a7310:
    // 0x2a7310: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2a7310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a7314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a7314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7318: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a7318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a731c: 0xc0a9bf8  jal         func_2A6FE0
    ctx->pc = 0x2A731Cu;
    SET_GPR_U32(ctx, 31, 0x2A7324u);
    ctx->pc = 0x2A7320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A731Cu;
    // 0x2a7320: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6FE0u, 0x2A731Cu, 0x2A7324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7324u;
label_2a7324:
    // 0x2a7324: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a7324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a7328: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a7328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a732c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a732cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a7330: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a7330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7334: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7334u;
        // 0x2a7338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A733Cu;
    // 0x2a733c: 0x0  nop
    ctx->pc = 0x2a733cu;
    // NOP
}
