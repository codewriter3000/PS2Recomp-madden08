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

// Function: sub_002FDD78
// Address: 0x2fdd78 - 0x2fdee8
void sub_002FDD78_0x2fdd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FDD78_0x2fdd78");
#endif

    switch (ctx->pc) {
        case 0x2fde00u: goto label_2fde00;
        case 0x2fde0cu: goto label_2fde0c;
        case 0x2fde5cu: goto label_2fde5c;
        case 0x2fde70u: goto label_2fde70;
        case 0x2fde88u: goto label_2fde88;
        case 0x2fde9cu: goto label_2fde9c;
        case 0x2fdebcu: goto label_2fdebc;
        case 0x2fdec8u: goto label_2fdec8;
        default: break;
    }

    ctx->pc = 0x2fdd78u;

    // 0x2fdd78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2fdd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2fdd7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2fdd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2fdd80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2fdd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2fdd84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fdd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fdd88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2fdd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdd8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2fdd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2fdd90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fdd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fdd94: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2fdd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2fdd98: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2fdd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x2fdd9c: 0x2444fff4  addiu       $a0, $v0, -0xC
    ctx->pc = 0x2fdd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2fdda0: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2fdda0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2fdda4: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2FDDA4u;
    {
        const bool branch_taken_0x2fdda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDDA4u;
        // 0x2fdda8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdda4) {
            ctx->pc = 0x2FDE50u;
            goto label_2fde50;
        }
    }
    ctx->pc = 0x2FDDACu;
    // 0x2fddac: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2fddacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x2fddb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2fddb4: 0x24428f40  addiu       $v0, $v0, -0x70C0
    ctx->pc = 0x2fddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938432));
    // 0x2fddb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fddb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fddbc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2fddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fddc0: 0x800008  jr          $a0
    ctx->pc = 0x2FDDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2FDDC8u: goto label_2fddc8;
            case 0x2FDDD8u: goto label_2fddd8;
            case 0x2FDDE8u: goto label_2fdde8;
            case 0x2FDE14u: goto label_2fde14;
            case 0x2FDE24u: goto label_2fde24;
            case 0x2FDE34u: goto label_2fde34;
            case 0x2FDE44u: goto label_2fde44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDDC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2FDDC8u;
label_2fddc8:
    // 0x2fddc8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2fddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2fddcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fddd0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2FDDD0u;
    {
        const bool branch_taken_0x2fddd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDDD0u;
        // 0x2fddd4: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fddd0) {
            ctx->pc = 0x2FDE50u;
            goto label_2fde50;
        }
    }
    ctx->pc = 0x2FDDD8u;
label_2fddd8:
    // 0x2fddd8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2fdddc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fdddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fdde0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2FDDE0u;
    {
        const bool branch_taken_0x2fdde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDDE0u;
        // 0x2fdde4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdde0) {
            ctx->pc = 0x2FDE50u;
            goto label_2fde50;
        }
    }
    ctx->pc = 0x2FDDE8u;
label_2fdde8:
    // 0x2fdde8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2fdde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2fddec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fddf0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2fddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2fddf4: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2fddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2fddf8: 0xc0c13f2  jal         func_304FC8
    ctx->pc = 0x2FDDF8u;
    SET_GPR_U32(ctx, 31, 0x2FDE00u);
    ctx->pc = 0x2FDDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDDF8u;
    // 0x2fddfc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FC8u, 0x2FDDF8u, 0x2FDE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE00u;
label_2fde00:
    // 0x2fde00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fde00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fde04: 0xc0c15f4  jal         func_3057D0
    ctx->pc = 0x2FDE04u;
    SET_GPR_U32(ctx, 31, 0x2FDE0Cu);
    ctx->pc = 0x2FDE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE04u;
    // 0x2fde08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3057D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3057D0u, 0x2FDE04u, 0x2FDE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE0Cu;
label_2fde0c:
    // 0x2fde0c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2FDE0Cu;
    {
        const bool branch_taken_0x2fde0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDE0Cu;
        // 0x2fde10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fde0c) {
            ctx->pc = 0x2FDE54u;
            goto label_2fde54;
        }
    }
    ctx->pc = 0x2FDE14u;
label_2fde14:
    // 0x2fde14: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2fde14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2fde18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fde18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fde1c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2FDE1Cu;
    {
        const bool branch_taken_0x2fde1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDE1Cu;
        // 0x2fde20: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fde1c) {
            ctx->pc = 0x2FDE50u;
            goto label_2fde50;
        }
    }
    ctx->pc = 0x2FDE24u;
label_2fde24:
    // 0x2fde24: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2fde24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2fde28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fde28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fde2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2FDE2Cu;
    {
        const bool branch_taken_0x2fde2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDE2Cu;
        // 0x2fde30: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fde2c) {
            ctx->pc = 0x2FDE50u;
            goto label_2fde50;
        }
    }
    ctx->pc = 0x2FDE34u;
label_2fde34:
    // 0x2fde34: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2fde34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2fde38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fde38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fde3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDE3Cu;
    {
        const bool branch_taken_0x2fde3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDE3Cu;
        // 0x2fde40: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fde3c) {
            ctx->pc = 0x2FDE50u;
            goto label_2fde50;
        }
    }
    ctx->pc = 0x2FDE44u;
label_2fde44:
    // 0x2fde44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2fde44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2fde48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fde48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fde4c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2fde4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2fde50:
    // 0x2fde50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fde50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fde54:
    // 0x2fde54: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDE54u;
    SET_GPR_U32(ctx, 31, 0x2FDE5Cu);
    ctx->pc = 0x2FDE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE54u;
    // 0x2fde58: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDE54u, 0x2FDE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE5Cu;
label_2fde5c:
    // 0x2fde5c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fde5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2fde60: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDE60u;
    {
        const bool branch_taken_0x2fde60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FDE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDE60u;
        // 0x2fde64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fde60) {
            ctx->pc = 0x2FDE74u;
            goto label_2fde74;
        }
    }
    ctx->pc = 0x2FDE68u;
    // 0x2fde68: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDE68u;
    SET_GPR_U32(ctx, 31, 0x2FDE70u);
    ctx->pc = 0x2FDE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE68u;
    // 0x2fde6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDE68u, 0x2FDE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE70u;
label_2fde70:
    // 0x2fde70: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2fde70u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fde74:
    // 0x2fde74: 0x5640000c  bnel        $s2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2FDE74u;
    {
        const bool branch_taken_0x2fde74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fde74) {
            ctx->pc = 0x2FDE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDE74u;
            // 0x2fde78: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDEA8u;
            goto label_2fdea8;
        }
    }
    ctx->pc = 0x2FDE7Cu;
    // 0x2fde7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fde7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fde80: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FDE80u;
    SET_GPR_U32(ctx, 31, 0x2FDE88u);
    ctx->pc = 0x2FDE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE80u;
    // 0x2fde84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FDE80u, 0x2FDE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE88u;
label_2fde88:
    // 0x2fde88: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fde88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fde8c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDE8Cu;
    {
        const bool branch_taken_0x2fde8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fde8c) {
            ctx->pc = 0x2FDEA0u;
            goto label_2fdea0;
        }
    }
    ctx->pc = 0x2FDE94u;
    // 0x2fde94: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FDE94u;
    SET_GPR_U32(ctx, 31, 0x2FDE9Cu);
    ctx->pc = 0x2FDE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE94u;
    // 0x2fde98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FDE94u, 0x2FDE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE9Cu;
label_2fde9c:
    // 0x2fde9c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2fde9cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fdea0:
    // 0x2fdea0: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FDEA0u;
    {
        const bool branch_taken_0x2fdea0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdea0) {
            ctx->pc = 0x2FDEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDEA0u;
            // 0x2fdea4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDEA8u;
            goto label_2fdea8;
        }
    }
    ctx->pc = 0x2FDEA8u;
label_2fdea8:
    // 0x2fdea8: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FDEA8u;
    {
        const bool branch_taken_0x2fdea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdea8) {
            ctx->pc = 0x2FDEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDEA8u;
            // 0x2fdeac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDECCu;
            goto label_2fdecc;
        }
    }
    ctx->pc = 0x2FDEB0u;
    // 0x2fdeb0: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x2fdeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2fdeb4: 0xc0c13f2  jal         func_304FC8
    ctx->pc = 0x2FDEB4u;
    SET_GPR_U32(ctx, 31, 0x2FDEBCu);
    ctx->pc = 0x2FDEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDEB4u;
    // 0x2fdeb8: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FC8u, 0x2FDEB4u, 0x2FDEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDEBCu;
label_2fdebc:
    // 0x2fdebc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fdebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdec0: 0xc0c15f4  jal         func_3057D0
    ctx->pc = 0x2FDEC0u;
    SET_GPR_U32(ctx, 31, 0x2FDEC8u);
    ctx->pc = 0x2FDEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDEC0u;
    // 0x2fdec4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3057D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3057D0u, 0x2FDEC0u, 0x2FDEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDEC8u;
label_2fdec8:
    // 0x2fdec8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2fdec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fdecc:
    // 0x2fdecc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2fdeccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fded0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fded0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fded4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2fded4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fded8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fded8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fdedc: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDEDCu;
        // 0x2fdee0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDEE4u;
    // 0x2fdee4: 0x0  nop
    ctx->pc = 0x2fdee4u;
    // NOP
}
