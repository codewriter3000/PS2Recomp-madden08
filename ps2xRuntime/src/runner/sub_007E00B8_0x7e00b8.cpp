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

// Function: sub_007E00B8
// Address: 0x7e00b8 - 0x7e0150
void sub_007E00B8_0x7e00b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E00B8_0x7e00b8");
#endif

    switch (ctx->pc) {
        case 0x7e00e4u: goto label_7e00e4;
        case 0x7e0114u: goto label_7e0114;
        case 0x7e012cu: goto label_7e012c;
        default: break;
    }

    ctx->pc = 0x7e00b8u;

    // 0x7e00b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e00b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e00bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7e00bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7e00c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e00c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e00c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7e00c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7e00c8: 0x8f8459f0  lw          $a0, 0x59F0($gp)
    ctx->pc = 0x7e00c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
    // 0x7e00cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7e00ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e00d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e00d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e00d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e00d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e00d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e00d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e00dc: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7E00DCu;
    SET_GPR_U32(ctx, 31, 0x7E00E4u);
    ctx->pc = 0x7E00E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E00DCu;
    // 0x7e00e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7E00DCu, 0x7E00E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E00E4u;
label_7e00e4:
    // 0x7e00e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e00e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e00e8: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7E00E8u;
    {
        const bool branch_taken_0x7e00e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E00E8u;
        // 0x7e00ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e00e8) {
            ctx->pc = 0x7E011Cu;
            goto label_7e011c;
        }
    }
    ctx->pc = 0x7E00F0u;
    // 0x7e00f0: 0x8f8459f0  lw          $a0, 0x59F0($gp)
    ctx->pc = 0x7e00f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
    // 0x7e00f4: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x7e00f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x7e00f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e00f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e00fc: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x7e00fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x7e0100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e0100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0104: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7e0104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7e0108: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7e0108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7e010c: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7E010Cu;
    SET_GPR_U32(ctx, 31, 0x7E0114u);
    ctx->pc = 0x7E0110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E010Cu;
    // 0x7e0110: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7E010Cu, 0x7E0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0114u;
label_7e0114:
    // 0x7e0114: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E0114u;
    {
        const bool branch_taken_0x7e0114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e0114) {
            ctx->pc = 0x7E0124u;
            goto label_7e0124;
        }
    }
    ctx->pc = 0x7E011Cu;
label_7e011c:
    // 0x7e011c: 0x3c110002  lui         $s1, 0x2
    ctx->pc = 0x7e011cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
    // 0x7e0120: 0x36310003  ori         $s1, $s1, 0x3
    ctx->pc = 0x7e0120u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)3);
label_7e0124:
    // 0x7e0124: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7E0124u;
    SET_GPR_U32(ctx, 31, 0x7E012Cu);
    ctx->pc = 0x7E0128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0124u;
    // 0x7e0128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7E0124u, 0x7E012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E012Cu;
label_7e012c:
    // 0x7e012c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e012cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0130: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e0130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e0134: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e0134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e0138: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7e0138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e013c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7e013cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0144: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0144u;
        // 0x7e0148: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E014Cu;
    // 0x7e014c: 0x0  nop
    ctx->pc = 0x7e014cu;
    // NOP
}
