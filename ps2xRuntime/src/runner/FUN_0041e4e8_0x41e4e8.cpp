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

// Function: FUN_0041e4e8
// Address: 0x41e4e8 - 0x41e5c0
void FUN_0041e4e8_0x41e4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041e4e8_0x41e4e8");
#endif

    switch (ctx->pc) {
        case 0x41e510u: goto label_41e510;
        case 0x41e520u: goto label_41e520;
        case 0x41e538u: goto label_41e538;
        case 0x41e550u: goto label_41e550;
        case 0x41e55cu: goto label_41e55c;
        case 0x41e56cu: goto label_41e56c;
        case 0x41e598u: goto label_41e598;
        default: break;
    }

    ctx->pc = 0x41e4e8u;

    // 0x41e4e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x41e4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41e4ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41e4f0: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41e4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41e4f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41e4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41e4f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41e4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41e4fc: 0x26109080  addiu       $s0, $s0, -0x6F80
    ctx->pc = 0x41e4fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938752));
    // 0x41e500: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x41e500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x41e504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e508: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E508u;
    SET_GPR_U32(ctx, 31, 0x41E510u);
    ctx->pc = 0x41E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E508u;
    // 0x41e50c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E508u, 0x41E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E510u;
label_41e510:
    // 0x41e510: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41e510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41e514: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x41e514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41e518: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41E518u;
    SET_GPR_U32(ctx, 31, 0x41E520u);
    ctx->pc = 0x41E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E518u;
    // 0x41e51c: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41E518u, 0x41E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E520u;
label_41e520:
    // 0x41e520: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41e520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41e524: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41e524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41e528: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x41e528u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41e52c: 0x1a60001e  blez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x41E52Cu;
    {
        const bool branch_taken_0x41e52c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x41E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E52Cu;
        // 0x41e530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e52c) {
            ctx->pc = 0x41E5A8u;
            goto label_41e5a8;
        }
    }
    ctx->pc = 0x41E534u;
    // 0x41e534: 0x0  nop
    ctx->pc = 0x41e534u;
    // NOP
label_41e538:
    // 0x41e538: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x41e538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41e53c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x41e53cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x41e540: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x41e540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41e544: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41e544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41e548: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41E548u;
    SET_GPR_U32(ctx, 31, 0x41E550u);
    ctx->pc = 0x41E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E548u;
    // 0x41e54c: 0xc62e0008  lwc1        $f14, 0x8($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41E548u, 0x41E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E550u;
label_41e550:
    // 0x41e550: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x41e550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x41e554: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41E554u;
    SET_GPR_U32(ctx, 31, 0x41E55Cu);
    ctx->pc = 0x41E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E554u;
    // 0x41e558: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41E554u, 0x41E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E55Cu;
label_41e55c:
    // 0x41e55c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x41e55cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x41e560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41e560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e564: 0xc14df66  jal         func_537D98
    ctx->pc = 0x41E564u;
    SET_GPR_U32(ctx, 31, 0x41E56Cu);
    ctx->pc = 0x41E568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E564u;
    // 0x41e568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x41E564u, 0x41E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E56Cu;
label_41e56c:
    // 0x41e56c: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x41e56cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x41e570: 0x2407009c  addiu       $a3, $zero, 0x9C
    ctx->pc = 0x41e570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x41e574: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x41e574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x41e578: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x41e578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e57c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x41e57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x41e580: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x41e580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x41e584: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x41e584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x41e588: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41e588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41e58c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41e58cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e590: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x41E590u;
    SET_GPR_U32(ctx, 31, 0x41E598u);
    ctx->pc = 0x41E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E590u;
    // 0x41e594: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x41E590u, 0x41E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E598u;
label_41e598:
    // 0x41e598: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x41e598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x41e59c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x41E59Cu;
    {
        const bool branch_taken_0x41e59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E59Cu;
        // 0x41e5a0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e59c) {
            ctx->pc = 0x41E538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41e538;
        }
    }
    ctx->pc = 0x41E5A4u;
    // 0x41e5a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41e5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_41e5a8:
    // 0x41e5a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41e5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41e5ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41e5acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e5b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x41e5b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x41E5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E5B8u;
        // 0x41e5bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E5C0u;
}
