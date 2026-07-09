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

// Function: FUN_003db0d0
// Address: 0x3db0d0 - 0x3db198
void FUN_003db0d0_0x3db0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db0d0_0x3db0d0");
#endif

    switch (ctx->pc) {
        case 0x3db0f8u: goto label_3db0f8;
        case 0x3db12cu: goto label_3db12c;
        default: break;
    }

    ctx->pc = 0x3db0d0u;

    // 0x3db0d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3db0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3db0d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3db0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3db0d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3db0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3db0dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3db0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db0e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3db0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3db0e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3db0e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db0e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3db0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3db0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3db0f0: 0xc0f6c18  jal         func_3DB060
    ctx->pc = 0x3DB0F0u;
    SET_GPR_U32(ctx, 31, 0x3DB0F8u);
    ctx->pc = 0x3DB0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB0F0u;
    // 0x3db0f4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB060u, 0x3DB0F0u, 0x3DB0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB0F8u;
label_3db0f8:
    // 0x3db0f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3db0f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db0fc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3db0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3db100: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3DB100u;
    {
        const bool branch_taken_0x3db100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db100) {
            ctx->pc = 0x3DB104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB100u;
            // 0x3db104: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB13Cu;
            goto label_3db13c;
        }
    }
    ctx->pc = 0x3DB108u;
    // 0x3db108: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3db108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3db10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3db10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db110: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x3db110u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3db114: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3db114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3db118: 0x24a5000a  addiu       $a1, $a1, 0xA
    ctx->pc = 0x3db118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    // 0x3db11c: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x3db11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x3db120: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3db120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3db124: 0xc0f6bc4  jal         func_3DAF10
    ctx->pc = 0x3DB124u;
    SET_GPR_U32(ctx, 31, 0x3DB12Cu);
    ctx->pc = 0x3DB128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB124u;
    // 0x3db128: 0x52843  sra         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAF10u, 0x3DB124u, 0x3DB12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB12Cu;
label_3db12c:
    // 0x3db12c: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DB12Cu;
    {
        const bool branch_taken_0x3db12c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3db12c) {
            ctx->pc = 0x3DB130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB12Cu;
            // 0x3db130: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB13Cu;
            goto label_3db13c;
        }
    }
    ctx->pc = 0x3DB134u;
    // 0x3db134: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3DB134u;
    {
        const bool branch_taken_0x3db134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB134u;
        // 0x3db138: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db134) {
            ctx->pc = 0x3DB17Cu;
            goto label_3db17c;
        }
    }
    ctx->pc = 0x3DB13Cu;
label_3db13c:
    // 0x3db13c: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x3db13cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3db140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3db140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3db144: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3db144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3db148: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3db148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x3db14c: 0xacb20008  sw          $s2, 0x8($a1)
    ctx->pc = 0x3db14cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 18));
    // 0x3db150: 0xacb30004  sw          $s3, 0x4($a1)
    ctx->pc = 0x3db150u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 19));
    // 0x3db154: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3db154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3db158: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x3db158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3db15c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3db15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db160: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x3db160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x3db164: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3db164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3db168: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x3db168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3db16c: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x3db16cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x3db170: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3db170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3db174: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3db174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3db178: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3db178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3db17c:
    // 0x3db17c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3db17cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3db180: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3db180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3db184: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3db184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3db188: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3db188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3db18c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3db190: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB190u;
        // 0x3db194: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB198u;
}
