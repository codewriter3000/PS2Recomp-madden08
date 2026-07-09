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

// Function: FUN_004eb5a8
// Address: 0x4eb5a8 - 0x4ebb20
void FUN_004eb5a8_0x4eb5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eb5a8_0x4eb5a8");
#endif

    switch (ctx->pc) {
        case 0x4eb5e4u: goto label_4eb5e4;
        case 0x4eb5f4u: goto label_4eb5f4;
        case 0x4eb624u: goto label_4eb624;
        case 0x4eb638u: goto label_4eb638;
        case 0x4eb654u: goto label_4eb654;
        case 0x4eb694u: goto label_4eb694;
        case 0x4eb6c4u: goto label_4eb6c4;
        case 0x4eb6ecu: goto label_4eb6ec;
        case 0x4eb708u: goto label_4eb708;
        case 0x4eb71cu: goto label_4eb71c;
        case 0x4eb734u: goto label_4eb734;
        case 0x4eb768u: goto label_4eb768;
        case 0x4eb788u: goto label_4eb788;
        case 0x4eb7b0u: goto label_4eb7b0;
        case 0x4eb7c4u: goto label_4eb7c4;
        case 0x4eb7d4u: goto label_4eb7d4;
        case 0x4eb820u: goto label_4eb820;
        case 0x4eb830u: goto label_4eb830;
        case 0x4eb860u: goto label_4eb860;
        case 0x4eb87cu: goto label_4eb87c;
        case 0x4eb884u: goto label_4eb884;
        case 0x4eb898u: goto label_4eb898;
        case 0x4eb8ecu: goto label_4eb8ec;
        case 0x4eb928u: goto label_4eb928;
        case 0x4eb944u: goto label_4eb944;
        case 0x4eb978u: goto label_4eb978;
        case 0x4eb98cu: goto label_4eb98c;
        case 0x4eb9b4u: goto label_4eb9b4;
        case 0x4eb9d0u: goto label_4eb9d0;
        case 0x4eba00u: goto label_4eba00;
        case 0x4eba48u: goto label_4eba48;
        case 0x4eba6cu: goto label_4eba6c;
        case 0x4eba80u: goto label_4eba80;
        case 0x4eba94u: goto label_4eba94;
        case 0x4ebaa4u: goto label_4ebaa4;
        case 0x4ebab4u: goto label_4ebab4;
        case 0x4ebabcu: goto label_4ebabc;
        case 0x4ebac4u: goto label_4ebac4;
        case 0x4ebad8u: goto label_4ebad8;
        case 0x4ebae8u: goto label_4ebae8;
        case 0x4ebaf0u: goto label_4ebaf0;
        default: break;
    }

    ctx->pc = 0x4eb5a8u;

    // 0x4eb5a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4eb5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4eb5ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4eb5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4eb5b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4eb5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4eb5b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4eb5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4eb5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4eb5bc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4eb5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4eb5c0: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4eb5c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4eb5c4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4eb5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4eb5c8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4eb5c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb5cc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4eb5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4eb5d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4eb5d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4eb5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4eb5d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4eb5d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EB5DCu;
    SET_GPR_U32(ctx, 31, 0x4EB5E4u);
    ctx->pc = 0x4EB5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB5DCu;
    // 0x4eb5e0: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EB5DCu, 0x4EB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB5E4u;
label_4eb5e4:
    // 0x4eb5e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4eb5e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4eb5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb5ec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EB5ECu;
    SET_GPR_U32(ctx, 31, 0x4EB5F4u);
    ctx->pc = 0x4EB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB5ECu;
    // 0x4eb5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EB5ECu, 0x4EB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB5F4u;
label_4eb5f4:
    // 0x4eb5f4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4eb5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4eb5f8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4eb5f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4eb5fc: 0x1040013d  beqz        $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x4EB5FCu;
    {
        const bool branch_taken_0x4eb5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB5FCu;
        // 0x4eb600: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb5fc) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB604u;
    // 0x4eb604: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4eb604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4eb608: 0x24421470  addiu       $v0, $v0, 0x1470
    ctx->pc = 0x4eb608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5232));
    // 0x4eb60c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4eb60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4eb610: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4eb610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4eb614: 0x800008  jr          $a0
    ctx->pc = 0x4EB614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4EB61Cu: goto label_4eb61c;
            case 0x4EB7A8u: goto label_4eb7a8;
            case 0x4EB9B4u: goto label_4eb9b4;
            case 0x4EB9C4u: goto label_4eb9c4;
            case 0x4EB9F8u: goto label_4eb9f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EB614u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4EB61Cu;
label_4eb61c:
    // 0x4eb61c: 0xc13ac4e  jal         func_4EB138
    ctx->pc = 0x4EB61Cu;
    SET_GPR_U32(ctx, 31, 0x4EB624u);
    ctx->pc = 0x4EB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB61Cu;
    // 0x4eb620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB138u, 0x4EB61Cu, 0x4EB624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB624u;
label_4eb624:
    // 0x4eb624: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x4EB624u;
    {
        const bool branch_taken_0x4eb624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb624) {
            ctx->pc = 0x4EB628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB624u;
            // 0x4eb628: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB7BCu;
            goto label_4eb7bc;
        }
    }
    ctx->pc = 0x4EB62Cu;
    // 0x4eb62c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eb62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb630: 0xc13ac16  jal         func_4EB058
    ctx->pc = 0x4EB630u;
    SET_GPR_U32(ctx, 31, 0x4EB638u);
    ctx->pc = 0x4EB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB630u;
    // 0x4eb634: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB058u, 0x4EB630u, 0x4EB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB638u;
label_4eb638:
    // 0x4eb638: 0x1440012f  bnez        $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x4EB638u;
    {
        const bool branch_taken_0x4eb638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EB63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB638u;
        // 0x4eb63c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb638) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB640u;
    // 0x4eb640: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4eb640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4eb644: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4EB644u;
    {
        const bool branch_taken_0x4eb644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb644) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB64Cu;
    // 0x4eb64c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB64Cu;
    SET_GPR_U32(ctx, 31, 0x4EB654u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB64Cu, 0x4EB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB654u;
label_4eb654:
    // 0x4eb654: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4EB654u;
    {
        const bool branch_taken_0x4eb654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb654) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB65Cu;
    // 0x4eb65c: 0x1052001e  beq         $v0, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x4EB65Cu;
    {
        const bool branch_taken_0x4eb65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4EB660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB65Cu;
        // 0x4eb660: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb65c) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB664u;
    // 0x4eb664: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x4eb664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4eb668: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4eb668u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eb66c: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4EB66Cu;
    {
        const bool branch_taken_0x4eb66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4EB670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB66Cu;
        // 0x4eb670: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb66c) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB674u;
    // 0x4eb674: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4EB674u;
    {
        const bool branch_taken_0x4eb674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB674u;
        // 0x4eb678: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb674) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB67Cu;
    // 0x4eb67c: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EB67Cu;
    {
        const bool branch_taken_0x4eb67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB67Cu;
        // 0x4eb680: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb67c) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB684u;
    // 0x4eb684: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4EB684u;
    {
        const bool branch_taken_0x4eb684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4eb684) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB68Cu;
    // 0x4eb68c: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB68Cu;
    SET_GPR_U32(ctx, 31, 0x4EB694u);
    ctx->pc = 0x4EB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB68Cu;
    // 0x4eb690: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB68Cu, 0x4EB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB694u;
label_4eb694:
    // 0x4eb694: 0x8e4301c8  lw          $v1, 0x1C8($s2)
    ctx->pc = 0x4eb694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4eb698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb69c: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x4eb69cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eb6a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4eb6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4eb6a4: 0xae43020c  sw          $v1, 0x20C($s2)
    ctx->pc = 0x4eb6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 3));
    // 0x4eb6a8: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4eb6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4eb6ac: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4eb6acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4eb6b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4eb6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb6b4: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB6B4u;
    {
        const bool branch_taken_0x4eb6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6B4u;
        // 0x4eb6b8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6b4) {
            ctx->pc = 0x4EB6CCu;
            goto label_4eb6cc;
        }
    }
    ctx->pc = 0x4EB6BCu;
    // 0x4eb6bc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB6BCu;
    SET_GPR_U32(ctx, 31, 0x4EB6C4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB6BCu, 0x4EB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB6C4u;
label_4eb6c4:
    // 0x4eb6c4: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB6C4u;
    {
        const bool branch_taken_0x4eb6c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6C4u;
        // 0x4eb6c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6c4) {
            ctx->pc = 0x4EB6D8u;
            goto label_4eb6d8;
        }
    }
    ctx->pc = 0x4EB6CCu;
label_4eb6cc:
    // 0x4eb6cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4eb6ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb6d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4eb6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4eb6d4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4eb6d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4eb6d8:
    // 0x4eb6d8: 0x12600107  beqz        $s3, . + 4 + (0x107 << 2)
    ctx->pc = 0x4EB6D8u;
    {
        const bool branch_taken_0x4eb6d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6D8u;
        // 0x4eb6dc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6d8) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB6E0u;
    // 0x4eb6e0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb6e4: 0xc13ab08  jal         func_4EAC20
    ctx->pc = 0x4EB6E4u;
    SET_GPR_U32(ctx, 31, 0x4EB6ECu);
    ctx->pc = 0x4EB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB6E4u;
    // 0x4eb6e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAC20u, 0x4EB6E4u, 0x4EB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB6ECu;
label_4eb6ec:
    // 0x4eb6ec: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x4EB6ECu;
    {
        const bool branch_taken_0x4eb6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB6ECu;
        // 0x4eb6f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb6ec) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB6F4u;
    // 0x4eb6f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eb6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb6f8: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4EB6F8u;
    {
        const bool branch_taken_0x4eb6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eb6f8) {
            ctx->pc = 0x4EB6FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB6F8u;
            // 0x4eb6fc: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB728u;
            goto label_4eb728;
        }
    }
    ctx->pc = 0x4EB700u;
    // 0x4eb700: 0xc147480  jal         func_51D200
    ctx->pc = 0x4EB700u;
    SET_GPR_U32(ctx, 31, 0x4EB708u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4EB700u, 0x4EB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB708u;
label_4eb708:
    // 0x4eb708: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB708u;
    {
        const bool branch_taken_0x4eb708 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB708u;
        // 0x4eb70c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb708) {
            ctx->pc = 0x4EB724u;
            goto label_4eb724;
        }
    }
    ctx->pc = 0x4EB710u;
    // 0x4eb710: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb714: 0xc13aaba  jal         func_4EAAE8
    ctx->pc = 0x4EB714u;
    SET_GPR_U32(ctx, 31, 0x4EB71Cu);
    ctx->pc = 0x4EB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB714u;
    // 0x4eb718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAAE8u, 0x4EB714u, 0x4EB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB71Cu;
label_4eb71c:
    // 0x4eb71c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB71Cu;
    {
        const bool branch_taken_0x4eb71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB71Cu;
        // 0x4eb720: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb71c) {
            ctx->pc = 0x4EB738u;
            goto label_4eb738;
        }
    }
    ctx->pc = 0x4EB724u;
label_4eb724:
    // 0x4eb724: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4eb728:
    // 0x4eb728: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eb728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb72c: 0xc13aaba  jal         func_4EAAE8
    ctx->pc = 0x4EB72Cu;
    SET_GPR_U32(ctx, 31, 0x4EB734u);
    ctx->pc = 0x4EB730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB72Cu;
    // 0x4eb730: 0x9226002c  lbu         $a2, 0x2C($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EAAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EAAE8u, 0x4EB72Cu, 0x4EB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB734u;
label_4eb734:
    // 0x4eb734: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eb734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4eb738:
    // 0x4eb738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eb738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eb73c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB73Cu;
    {
        const bool branch_taken_0x4eb73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB73Cu;
        // 0x4eb740: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb73c) {
            ctx->pc = 0x4EB754u;
            goto label_4eb754;
        }
    }
    ctx->pc = 0x4EB744u;
    // 0x4eb744: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EB744u;
    {
        const bool branch_taken_0x4eb744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB744u;
        // 0x4eb748: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb744) {
            ctx->pc = 0x4EB754u;
            goto label_4eb754;
        }
    }
    ctx->pc = 0x4EB74Cu;
    // 0x4eb74c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EB74Cu;
    {
        const bool branch_taken_0x4eb74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EB750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB74Cu;
        // 0x4eb750: 0x2622001c  addiu       $v0, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb74c) {
            ctx->pc = 0x4EB790u;
            goto label_4eb790;
        }
    }
    ctx->pc = 0x4EB754u;
label_4eb754:
    // 0x4eb754: 0x2630001c  addiu       $s0, $s1, 0x1C
    ctx->pc = 0x4eb754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4eb758: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4eb758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb75c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb760: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4EB760u;
    SET_GPR_U32(ctx, 31, 0x4EB768u);
    ctx->pc = 0x4EB764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB760u;
    // 0x4eb764: 0x26260008  addiu       $a2, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4EB760u, 0x4EB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB768u;
label_4eb768:
    // 0x4eb768: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4eb768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb76c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb770: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eb770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eb774: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eb774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eb778: 0x0  nop
    ctx->pc = 0x4eb778u;
    // NOP
    // 0x4eb77c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x4eb77cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x4eb780: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x4EB780u;
    SET_GPR_U32(ctx, 31, 0x4EB788u);
    ctx->pc = 0x4EB784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB780u;
    // 0x4eb784: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x4EB780u, 0x4EB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB788u;
label_4eb788:
    // 0x4eb788: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x4EB788u;
    {
        const bool branch_taken_0x4eb788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB788u;
        // 0x4eb78c: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb788) {
            ctx->pc = 0x4EB9B4u;
            goto label_4eb9b4;
        }
    }
    ctx->pc = 0x4EB790u;
label_4eb790:
    // 0x4eb790: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4eb790u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4eb794: 0x0  nop
    ctx->pc = 0x4eb794u;
    // NOP
    // 0x4eb798: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x4eb798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x4eb79c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x4eb79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x4eb7a0: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4EB7A0u;
    {
        const bool branch_taken_0x4eb7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7A0u;
        // 0x4eb7a4: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7a0) {
            ctx->pc = 0x4EB9B4u;
            goto label_4eb9b4;
        }
    }
    ctx->pc = 0x4EB7A8u;
label_4eb7a8:
    // 0x4eb7a8: 0xc13ac4e  jal         func_4EB138
    ctx->pc = 0x4EB7A8u;
    SET_GPR_U32(ctx, 31, 0x4EB7B0u);
    ctx->pc = 0x4EB7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB7A8u;
    // 0x4eb7ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB138u, 0x4EB7A8u, 0x4EB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB7B0u;
label_4eb7b0:
    // 0x4eb7b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EB7B0u;
    {
        const bool branch_taken_0x4eb7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7B0u;
        // 0x4eb7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7b0) {
            ctx->pc = 0x4EB7CCu;
            goto label_4eb7cc;
        }
    }
    ctx->pc = 0x4EB7B8u;
    // 0x4eb7b8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4eb7bc:
    // 0x4eb7bc: 0xc13ac9c  jal         func_4EB270
    ctx->pc = 0x4EB7BCu;
    SET_GPR_U32(ctx, 31, 0x4EB7C4u);
    ctx->pc = 0x4EB7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB7BCu;
    // 0x4eb7c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB270u, 0x4EB7BCu, 0x4EB7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB7C4u;
label_4eb7c4:
    // 0x4eb7c4: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x4EB7C4u;
    {
        const bool branch_taken_0x4eb7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7C4u;
        // 0x4eb7c8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7c4) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB7CCu;
label_4eb7cc:
    // 0x4eb7cc: 0xc13ac16  jal         func_4EB058
    ctx->pc = 0x4EB7CCu;
    SET_GPR_U32(ctx, 31, 0x4EB7D4u);
    ctx->pc = 0x4EB7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB7CCu;
    // 0x4eb7d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EB058u, 0x4EB7CCu, 0x4EB7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB7D4u;
label_4eb7d4:
    // 0x4eb7d4: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x4EB7D4u;
    {
        const bool branch_taken_0x4eb7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7D4u;
        // 0x4eb7d8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7d4) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB7DCu;
    // 0x4eb7dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4eb7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4eb7e0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4eb7e0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eb7e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4eb7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4eb7e8: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4eb7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb7ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4eb7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb7f0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4eb7f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4eb7f4: 0x1443004d  bne         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4EB7F4u;
    {
        const bool branch_taken_0x4eb7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB7F4u;
        // 0x4eb7f8: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb7f4) {
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB7FCu;
    // 0x4eb7fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4eb7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4eb800: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4eb800u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4eb804: 0x5460004a  bnel        $v1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x4EB804u;
    {
        const bool branch_taken_0x4eb804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb804) {
            ctx->pc = 0x4EB808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB804u;
            // 0x4eb808: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB930u;
            goto label_4eb930;
        }
    }
    ctx->pc = 0x4EB80Cu;
    // 0x4eb80c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4eb80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eb810: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4eb810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4eb814: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4eb814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4eb818: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4EB818u;
    SET_GPR_U32(ctx, 31, 0x4EB820u);
    ctx->pc = 0x4EB81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB818u;
    // 0x4eb81c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4EB818u, 0x4EB820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB820u;
label_4eb820:
    // 0x4eb820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4eb820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4eb824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb828: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x4EB828u;
    SET_GPR_U32(ctx, 31, 0x4EB830u);
    ctx->pc = 0x4EB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB828u;
    // 0x4eb82c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x4EB828u, 0x4EB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB830u;
label_4eb830:
    // 0x4eb830: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EB830u;
    {
        const bool branch_taken_0x4eb830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB830u;
        // 0x4eb834: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb830) {
            ctx->pc = 0x4EB88Cu;
            goto label_4eb88c;
        }
    }
    ctx->pc = 0x4EB838u;
    // 0x4eb838: 0x8c42031c  lw          $v0, 0x31C($v0)
    ctx->pc = 0x4eb838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4eb83c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4eb83cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4eb840: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EB840u;
    {
        const bool branch_taken_0x4eb840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4EB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB840u;
        // 0x4eb844: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb840) {
            ctx->pc = 0x4EB88Cu;
            goto label_4eb88c;
        }
    }
    ctx->pc = 0x4EB848u;
    // 0x4eb848: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4EB848u;
    {
        const bool branch_taken_0x4eb848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4EB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB848u;
        // 0x4eb84c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb848) {
            ctx->pc = 0x4EB88Cu;
            goto label_4eb88c;
        }
    }
    ctx->pc = 0x4EB850u;
    // 0x4eb850: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4eb850u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4eb854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb858: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EB858u;
    SET_GPR_U32(ctx, 31, 0x4EB860u);
    ctx->pc = 0x4EB85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB858u;
    // 0x4eb85c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EB858u, 0x4EB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB860u;
label_4eb860:
    // 0x4eb860: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4eb860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4eb864: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4eb864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4eb868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4eb868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb86c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4eb86cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb870: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4eb870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb874: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4EB874u;
    SET_GPR_U32(ctx, 31, 0x4EB87Cu);
    ctx->pc = 0x4EB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB874u;
    // 0x4eb878: 0xa3a20020  sb          $v0, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4EB874u, 0x4EB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB87Cu;
label_4eb87c:
    // 0x4eb87c: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB87Cu;
    SET_GPR_U32(ctx, 31, 0x4EB884u);
    ctx->pc = 0x4EB880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB87Cu;
    // 0x4eb880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB87Cu, 0x4EB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB884u;
label_4eb884:
    // 0x4eb884: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x4EB884u;
    {
        const bool branch_taken_0x4eb884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB884u;
        // 0x4eb888: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb884) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EB88Cu;
label_4eb88c:
    // 0x4eb88c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4eb88cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4eb890: 0xc147460  jal         func_51D180
    ctx->pc = 0x4EB890u;
    SET_GPR_U32(ctx, 31, 0x4EB898u);
    ctx->pc = 0x4EB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB890u;
    // 0x4eb894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4EB890u, 0x4EB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB898u;
label_4eb898:
    // 0x4eb898: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x4eb898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb89c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4eb89cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4eb8a0: 0x0  nop
    ctx->pc = 0x4eb8a0u;
    // NOP
    // 0x4eb8a4: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x4EB8A4u;
    {
        const bool branch_taken_0x4eb8a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EB8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB8A4u;
        // 0x4eb8a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb8a4) {
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB8ACu;
    // 0x4eb8ac: 0x5280001f  beql        $s4, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4EB8ACu;
    {
        const bool branch_taken_0x4eb8ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb8ac) {
            ctx->pc = 0x4EB8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB8ACu;
            // 0x4eb8b0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB8B4u;
    // 0x4eb8b4: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x4eb8b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x4eb8b8: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4EB8B8u;
    {
        const bool branch_taken_0x4eb8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eb8b8) {
            ctx->pc = 0x4EB8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB8B8u;
            // 0x4eb8bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB92Cu;
            goto label_4eb92c;
        }
    }
    ctx->pc = 0x4EB8C0u;
    // 0x4eb8c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4eb8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb8c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4eb8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4eb8c8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4eb8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4eb8cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4eb8ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4eb8d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4eb8d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4eb8d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4eb8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb8d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb8dc: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x4eb8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x4eb8e0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4eb8e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4eb8e4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4EB8E4u;
    SET_GPR_U32(ctx, 31, 0x4EB8ECu);
    ctx->pc = 0x4EB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB8E4u;
    // 0x4eb8e8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4EB8E4u, 0x4EB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB8ECu;
label_4eb8ec:
    // 0x4eb8ec: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x4eb8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eb8f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4eb8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb8f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eb8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eb8f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eb8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eb8fc: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x4eb8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4eb900: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4eb900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4eb904: 0x0  nop
    ctx->pc = 0x4eb904u;
    // NOP
    // 0x4eb908: 0x0  nop
    ctx->pc = 0x4eb908u;
    // NOP
    // 0x4eb90c: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x4eb90cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x4eb910: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4eb910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4eb914: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x4eb914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4eb918: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x4eb918u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4eb91c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4eb91cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4eb920: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4EB920u;
    SET_GPR_U32(ctx, 31, 0x4EB928u);
    ctx->pc = 0x4EB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB920u;
    // 0x4eb924: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4EB920u, 0x4EB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB928u;
label_4eb928:
    // 0x4eb928: 0xe6340024  swc1        $f20, 0x24($s1)
    ctx->pc = 0x4eb928u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_4eb92c:
    // 0x4eb92c: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x4eb92cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
label_4eb930:
    // 0x4eb930: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x4eb930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4eb934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4eb938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb93c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EB93Cu;
    SET_GPR_U32(ctx, 31, 0x4EB944u);
    ctx->pc = 0x4EB940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB93Cu;
    // 0x4eb940: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EB93Cu, 0x4EB944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB944u;
label_4eb944:
    // 0x4eb944: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4eb944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eb948: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x4eb948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x4eb94c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x4EB94Cu;
    {
        const bool branch_taken_0x4eb94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB94Cu;
        // 0x4eb950: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb94c) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB954u;
    // 0x4eb954: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x4eb954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x4eb958: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4eb958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4eb95c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4eb95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4eb960: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4eb960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4eb964: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eb964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb968: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4eb968u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4eb96c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4eb96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb970: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4EB970u;
    SET_GPR_U32(ctx, 31, 0x4EB978u);
    ctx->pc = 0x4EB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB970u;
    // 0x4eb974: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4EB970u, 0x4EB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB978u;
label_4eb978:
    // 0x4eb978: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4eb978u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4eb97c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB97Cu;
    {
        const bool branch_taken_0x4eb97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eb97c) {
            ctx->pc = 0x4EB994u;
            goto label_4eb994;
        }
    }
    ctx->pc = 0x4EB984u;
    // 0x4eb984: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EB984u;
    SET_GPR_U32(ctx, 31, 0x4EB98Cu);
    ctx->pc = 0x4EB988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB984u;
    // 0x4eb988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EB984u, 0x4EB98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB98Cu;
label_4eb98c:
    // 0x4eb98c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4EB98Cu;
    {
        const bool branch_taken_0x4eb98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB98Cu;
        // 0x4eb990: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb98c) {
            ctx->pc = 0x4EB9B8u;
            goto label_4eb9b8;
        }
    }
    ctx->pc = 0x4EB994u;
label_4eb994:
    // 0x4eb994: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EB994u;
    {
        const bool branch_taken_0x4eb994 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB994u;
        // 0x4eb998: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb994) {
            ctx->pc = 0x4EB9A8u;
            goto label_4eb9a8;
        }
    }
    ctx->pc = 0x4EB99Cu;
    // 0x4eb99c: 0x92830bfc  lbu         $v1, 0xBFC($s4)
    ctx->pc = 0x4eb99cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3068)));
    // 0x4eb9a0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EB9A0u;
    {
        const bool branch_taken_0x4eb9a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4eb9a0) {
            ctx->pc = 0x4EB9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EB9A0u;
            // 0x4eb9a4: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EB9B8u;
            goto label_4eb9b8;
        }
    }
    ctx->pc = 0x4EB9A8u;
label_4eb9a8:
    // 0x4eb9a8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4eb9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eb9ac: 0xc18755a  jal         func_61D568
    ctx->pc = 0x4EB9ACu;
    SET_GPR_U32(ctx, 31, 0x4EB9B4u);
    ctx->pc = 0x4EB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB9ACu;
    // 0x4eb9b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61D568u, 0x4EB9ACu, 0x4EB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB9B4u;
label_4eb9b4:
    // 0x4eb9b4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4eb9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4eb9b8:
    // 0x4eb9b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4eb9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4eb9bc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4EB9BCu;
    {
        const bool branch_taken_0x4eb9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB9BCu;
        // 0x4eb9c0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb9bc) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB9C4u;
label_4eb9c4:
    // 0x4eb9c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4eb9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eb9c8: 0xc13ab38  jal         func_4EACE0
    ctx->pc = 0x4EB9C8u;
    SET_GPR_U32(ctx, 31, 0x4EB9D0u);
    ctx->pc = 0x4EB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB9C8u;
    // 0x4eb9cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EACE0u, 0x4EB9C8u, 0x4EB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EB9D0u;
label_4eb9d0:
    // 0x4eb9d0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4eb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4eb9d4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4eb9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4eb9d8: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4EB9D8u;
    {
        const bool branch_taken_0x4eb9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB9D8u;
        // 0x4eb9dc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb9d8) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB9E0u;
    // 0x4eb9e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4eb9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4eb9e4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4eb9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4eb9e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4eb9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4eb9ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4eb9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4eb9f0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4EB9F0u;
    {
        const bool branch_taken_0x4eb9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EB9F0u;
        // 0x4eb9f4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eb9f0) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EB9F8u;
label_4eb9f8:
    // 0x4eb9f8: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4EB9F8u;
    SET_GPR_U32(ctx, 31, 0x4EBA00u);
    ctx->pc = 0x4EB9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EB9F8u;
    // 0x4eb9fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4EB9F8u, 0x4EBA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA00u;
label_4eba00:
    // 0x4eba00: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4eba00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4eba04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4eba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eba08: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4eba08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4eba0c: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4eba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4eba10: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4eba10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4eba14: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4eba14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4eba18: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eba18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eba1c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4eba1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4eba20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EBA20u;
    {
        const bool branch_taken_0x4eba20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBA20u;
        // 0x4eba24: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eba20) {
            ctx->pc = 0x4EBA48u;
            goto label_4eba48;
        }
    }
    ctx->pc = 0x4EBA28u;
    // 0x4eba28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4eba28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4eba2c: 0x24421490  addiu       $v0, $v0, 0x1490
    ctx->pc = 0x4eba2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5264));
    // 0x4eba30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4eba30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4eba34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4eba34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4eba38: 0x800008  jr          $a0
    ctx->pc = 0x4EBA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4EBA40u: goto label_4eba40;
            case 0x4EBA48u: goto label_4eba48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBA38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4EBA40u;
label_4eba40:
    // 0x4eba40: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4EBA40u;
    SET_GPR_U32(ctx, 31, 0x4EBA48u);
    ctx->pc = 0x4EBA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBA40u;
    // 0x4eba44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4EBA40u, 0x4EBA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA48u;
label_4eba48:
    // 0x4eba48: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x4eba48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4eba4c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4EBA4Cu;
    {
        const bool branch_taken_0x4eba4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBA4Cu;
        // 0x4eba50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eba4c) {
            ctx->pc = 0x4EBAF0u;
            goto label_4ebaf0;
        }
    }
    ctx->pc = 0x4EBA54u;
    // 0x4eba54: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4eba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4eba58: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4EBA58u;
    {
        const bool branch_taken_0x4eba58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4EBA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBA58u;
        // 0x4eba5c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eba58) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EBA60u;
    // 0x4eba60: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4eba60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4eba64: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4EBA64u;
    SET_GPR_U32(ctx, 31, 0x4EBA6Cu);
    ctx->pc = 0x4EBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBA64u;
    // 0x4eba68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4EBA64u, 0x4EBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA6Cu;
label_4eba6c:
    // 0x4eba6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4eba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eba70: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4EBA70u;
    {
        const bool branch_taken_0x4eba70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4eba70) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBA78u;
    // 0x4eba78: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EBA78u;
    SET_GPR_U32(ctx, 31, 0x4EBA80u);
    ctx->pc = 0x4EBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBA78u;
    // 0x4eba7c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EBA78u, 0x4EBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA80u;
label_4eba80:
    // 0x4eba80: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4eba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4eba84: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4EBA84u;
    {
        const bool branch_taken_0x4eba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4eba84) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBA8Cu;
    // 0x4eba8c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4EBA8Cu;
    SET_GPR_U32(ctx, 31, 0x4EBA94u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4EBA8Cu, 0x4EBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBA94u;
label_4eba94:
    // 0x4eba94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4EBA94u;
    {
        const bool branch_taken_0x4eba94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eba94) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBA9Cu;
    // 0x4eba9c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4EBA9Cu;
    SET_GPR_U32(ctx, 31, 0x4EBAA4u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4EBA9Cu, 0x4EBAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAA4u;
label_4ebaa4:
    // 0x4ebaa4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EBAA4u;
    {
        const bool branch_taken_0x4ebaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ebaa4) {
            ctx->pc = 0x4EBABCu;
            goto label_4ebabc;
        }
    }
    ctx->pc = 0x4EBAACu;
    // 0x4ebaac: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4EBAACu;
    SET_GPR_U32(ctx, 31, 0x4EBAB4u);
    ctx->pc = 0x4EBAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAACu;
    // 0x4ebab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4EBAACu, 0x4EBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAB4u;
label_4ebab4:
    // 0x4ebab4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4EBAB4u;
    SET_GPR_U32(ctx, 31, 0x4EBABCu);
    ctx->pc = 0x4EBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAB4u;
    // 0x4ebab8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4EBAB4u, 0x4EBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBABCu;
label_4ebabc:
    // 0x4ebabc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EBABCu;
    SET_GPR_U32(ctx, 31, 0x4EBAC4u);
    ctx->pc = 0x4EBAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBABCu;
    // 0x4ebac0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EBABCu, 0x4EBAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAC4u;
label_4ebac4:
    // 0x4ebac4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4ebac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ebac8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4EBAC8u;
    {
        const bool branch_taken_0x4ebac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBAC8u;
        // 0x4ebacc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebac8) {
            ctx->pc = 0x4EBAF4u;
            goto label_4ebaf4;
        }
    }
    ctx->pc = 0x4EBAD0u;
    // 0x4ebad0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4EBAD0u;
    SET_GPR_U32(ctx, 31, 0x4EBAD8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4EBAD0u, 0x4EBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAD8u;
label_4ebad8:
    // 0x4ebad8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EBAD8u;
    {
        const bool branch_taken_0x4ebad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBAD8u;
        // 0x4ebadc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ebad8) {
            ctx->pc = 0x4EBAF8u;
            goto label_4ebaf8;
        }
    }
    ctx->pc = 0x4EBAE0u;
    // 0x4ebae0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4EBAE0u;
    SET_GPR_U32(ctx, 31, 0x4EBAE8u);
    ctx->pc = 0x4EBAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAE0u;
    // 0x4ebae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4EBAE0u, 0x4EBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAE8u;
label_4ebae8:
    // 0x4ebae8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4EBAE8u;
    SET_GPR_U32(ctx, 31, 0x4EBAF0u);
    ctx->pc = 0x4EBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EBAE8u;
    // 0x4ebaec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4EBAE8u, 0x4EBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EBAF0u;
label_4ebaf0:
    // 0x4ebaf0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4ebaf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4ebaf4:
    // 0x4ebaf4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4ebaf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4ebaf8:
    // 0x4ebaf8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ebaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ebafc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ebafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ebb00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ebb00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ebb04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ebb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ebb08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ebb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ebb0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ebb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ebb10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ebb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ebb14: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4ebb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ebb18: 0x3e00008  jr          $ra
    ctx->pc = 0x4EBB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EBB18u;
        // 0x4ebb1c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EBB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EBB20u;
}
