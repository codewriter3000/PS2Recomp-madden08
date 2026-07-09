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

// Function: FUN_007ff128
// Address: 0x7ff128 - 0x7ff238
void FUN_007ff128_0x7ff128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ff128_0x7ff128");
#endif

    switch (ctx->pc) {
        case 0x7ff178u: goto label_7ff178;
        default: break;
    }

    ctx->pc = 0x7ff128u;

    // 0x7ff128: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ff128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ff12c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ff12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ff130: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ff130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ff134: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ff134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ff138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ff13c: 0x26080010  addiu       $t0, $s0, 0x10
    ctx->pc = 0x7ff13cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ff140: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ff140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ff144: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ff144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ff148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ff14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff150: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7ff150u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff154: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7ff154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff158: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7ff158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ff15c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ff15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ff160: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7ff160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7ff164: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7ff164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7ff168: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ff168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ff16c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x7ff16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x7ff170: 0xc200600  jal         func_801800
    ctx->pc = 0x7FF170u;
    SET_GPR_U32(ctx, 31, 0x7FF178u);
    ctx->pc = 0x7FF174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF170u;
    // 0x7ff174: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FF170u, 0x7FF178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF178u;
label_7ff178:
    // 0x7ff178: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ff178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ff17c: 0x2444fff0  addiu       $a0, $v0, -0x10
    ctx->pc = 0x7ff17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x7ff180: 0x2c83002c  sltiu       $v1, $a0, 0x2C
    ctx->pc = 0x7ff180u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)44) ? 1 : 0);
    // 0x7ff184: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x7FF184u;
    {
        const bool branch_taken_0x7ff184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF184u;
        // 0x7ff188: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff184) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF18Cu;
    // 0x7ff18c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7ff18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ff190: 0x24421850  addiu       $v0, $v0, 0x1850
    ctx->pc = 0x7ff190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6224));
    // 0x7ff194: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ff194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ff198: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ff198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ff19c: 0x800008  jr          $a0
    ctx->pc = 0x7FF19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7FF1A4u: goto label_7ff1a4;
            case 0x7FF1B4u: goto label_7ff1b4;
            case 0x7FF1C4u: goto label_7ff1c4;
            case 0x7FF1D4u: goto label_7ff1d4;
            case 0x7FF1E4u: goto label_7ff1e4;
            case 0x7FF1F4u: goto label_7ff1f4;
            case 0x7FF204u: goto label_7ff204;
            case 0x7FF218u: goto label_7ff218;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF19Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7FF1A4u;
label_7ff1a4:
    // 0x7ff1a4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7ff1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7ff1a8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7ff1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7ff1ac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7FF1ACu;
    {
        const bool branch_taken_0x7ff1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF1ACu;
        // 0x7ff1b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff1ac) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF1B4u;
label_7ff1b4:
    // 0x7ff1b4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7ff1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7ff1b8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x7ff1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x7ff1bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7FF1BCu;
    {
        const bool branch_taken_0x7ff1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF1BCu;
        // 0x7ff1c0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff1bc) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF1C4u;
label_7ff1c4:
    // 0x7ff1c4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7ff1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7ff1c8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x7ff1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x7ff1cc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7FF1CCu;
    {
        const bool branch_taken_0x7ff1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF1CCu;
        // 0x7ff1d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff1cc) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF1D4u;
label_7ff1d4:
    // 0x7ff1d4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7ff1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7ff1d8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7ff1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7ff1dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7FF1DCu;
    {
        const bool branch_taken_0x7ff1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF1DCu;
        // 0x7ff1e0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff1dc) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF1E4u;
label_7ff1e4:
    // 0x7ff1e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7ff1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7ff1e8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7ff1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7ff1ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7FF1ECu;
    {
        const bool branch_taken_0x7ff1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF1ECu;
        // 0x7ff1f0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff1ec) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF1F4u;
label_7ff1f4:
    // 0x7ff1f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7ff1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7ff1f8: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x7ff1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x7ff1fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7FF1FCu;
    {
        const bool branch_taken_0x7ff1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF1FCu;
        // 0x7ff200: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff1fc) {
            ctx->pc = 0x7FF218u;
            goto label_7ff218;
        }
    }
    ctx->pc = 0x7FF204u;
label_7ff204:
    // 0x7ff204: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ff204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ff208: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7ff208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ff20c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ff20cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ff210: 0x8c43fff8  lw          $v1, -0x8($v0)
    ctx->pc = 0x7ff210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x7ff214: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7ff214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_7ff218:
    // 0x7ff218: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7ff218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff21c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ff21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ff220: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ff220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ff224: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ff224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff228: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ff228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff22c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ff22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff230: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF230u;
        // 0x7ff234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF238u;
}
