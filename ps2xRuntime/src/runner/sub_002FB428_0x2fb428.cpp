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

// Function: sub_002FB428
// Address: 0x2fb428 - 0x2fb568
void sub_002FB428_0x2fb428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FB428_0x2fb428");
#endif

    switch (ctx->pc) {
        case 0x2fb440u: goto label_2fb440;
        case 0x2fb454u: goto label_2fb454;
        case 0x2fb4a8u: goto label_2fb4a8;
        case 0x2fb4c8u: goto label_2fb4c8;
        case 0x2fb4ecu: goto label_2fb4ec;
        case 0x2fb510u: goto label_2fb510;
        case 0x2fb558u: goto label_2fb558;
        default: break;
    }

    ctx->pc = 0x2fb428u;

label_2fb428:
    // 0x2fb428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fb428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2fb42c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fb42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2fb430: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fb430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fb434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb438: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FB438u;
    SET_GPR_U32(ctx, 31, 0x2FB440u);
    ctx->pc = 0x2FB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB438u;
    // 0x2fb43c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB438u, 0x2FB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB440u;
label_2fb440:
    // 0x2fb440: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2fb440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2fb444: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB444u;
    {
        const bool branch_taken_0x2fb444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FB448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB444u;
        // 0x2fb448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb444) {
            ctx->pc = 0x2FB458u;
            goto label_2fb458;
        }
    }
    ctx->pc = 0x2FB44Cu;
    // 0x2fb44c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FB44Cu;
    SET_GPR_U32(ctx, 31, 0x2FB454u);
    ctx->pc = 0x2FB450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB44Cu;
    // 0x2fb450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB44Cu, 0x2FB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB454u;
label_2fb454:
    // 0x2fb454: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fb454u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb458:
    // 0x2fb458: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2FB458u;
    {
        const bool branch_taken_0x2fb458 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB458u;
        // 0x2fb45c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb458) {
            ctx->pc = 0x2FB484u;
            goto label_2fb484;
        }
    }
    ctx->pc = 0x2FB460u;
    // 0x2fb460: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2fb460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2fb464: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FB464u;
    {
        const bool branch_taken_0x2fb464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB464u;
        // 0x2fb468: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb464) {
            ctx->pc = 0x2FB488u;
            goto label_2fb488;
        }
    }
    ctx->pc = 0x2FB46Cu;
    // 0x2fb46c: 0x3c02baad  lui         $v0, 0xBAAD
    ctx->pc = 0x2fb46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47789 << 16));
    // 0x2fb470: 0x3442f00d  ori         $v0, $v0, 0xF00D
    ctx->pc = 0x2fb470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61453);
    // 0x2fb474: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB474u;
    {
        const bool branch_taken_0x2fb474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FB478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB474u;
        // 0x2fb478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb474) {
            ctx->pc = 0x2FB488u;
            goto label_2fb488;
        }
    }
    ctx->pc = 0x2FB47Cu;
    // 0x2fb47c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FB47Cu;
    {
        const bool branch_taken_0x2fb47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB47Cu;
        // 0x2fb480: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb47c) {
            ctx->pc = 0x2FB488u;
            goto label_2fb488;
        }
    }
    ctx->pc = 0x2FB484u;
label_2fb484:
    // 0x2fb484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fb484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fb488:
    // 0x2fb488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fb488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fb48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fb490: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB490u;
        // 0x2fb494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB498u;
    // 0x2fb498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fb498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fb49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb4a0: 0xc0bed0a  jal         func_2FB428
    ctx->pc = 0x2FB4A0u;
    SET_GPR_U32(ctx, 31, 0x2FB4A8u);
    ctx->pc = 0x2FB428u;
    goto label_2fb428;
    ctx->pc = 0x2FB4A8u;
label_2fb4a8:
    // 0x2fb4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fb4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB4ACu;
        // 0x2fb4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB4B4u;
    // 0x2fb4b4: 0x0  nop
    ctx->pc = 0x2fb4b4u;
    // NOP
    // 0x2fb4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fb4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fb4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb4c0: 0xc0bed0a  jal         func_2FB428
    ctx->pc = 0x2FB4C0u;
    SET_GPR_U32(ctx, 31, 0x2FB4C8u);
    ctx->pc = 0x2FB428u;
    goto label_2fb428;
    ctx->pc = 0x2FB4C8u;
label_2fb4c8:
    // 0x2fb4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fb4cc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fb4ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fb4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB4D0u;
        // 0x2fb4d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB4D8u;
    // 0x2fb4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fb4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fb4dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2fb4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb4e4: 0xc0bdd12  jal         func_2F7448
    ctx->pc = 0x2FB4E4u;
    SET_GPR_U32(ctx, 31, 0x2FB4ECu);
    ctx->pc = 0x2FB4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB4E4u;
    // 0x2fb4e8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F7448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F7448u, 0x2FB4E4u, 0x2FB4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB4ECu;
label_2fb4ec:
    // 0x2fb4ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fb4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB4F0u;
        // 0x2fb4f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB4F8u;
    // 0x2fb4f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2fb4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb4fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fb4fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fb500: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2fb500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb508: 0xc0bda0c  jal         func_2F6830
    ctx->pc = 0x2FB508u;
    SET_GPR_U32(ctx, 31, 0x2FB510u);
    ctx->pc = 0x2FB50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB508u;
    // 0x2fb50c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6830u, 0x2FB508u, 0x2FB510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB510u;
label_2fb510:
    // 0x2fb510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fb514: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB514u;
        // 0x2fb518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB51Cu;
    // 0x2fb51c: 0x0  nop
    ctx->pc = 0x2fb51cu;
    // NOP
    // 0x2fb520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fb520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fb524: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2fb524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb52c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fb52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fb530: 0x8ca30058  lw          $v1, 0x58($a1)
    ctx->pc = 0x2fb530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x2fb534: 0x94a40002  lhu         $a0, 0x2($a1)
    ctx->pc = 0x2fb534u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2fb538: 0x31c82  srl         $v1, $v1, 18
    ctx->pc = 0x2fb538u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 18));
    // 0x2fb53c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2fb53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2fb540: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FB540u;
    {
        const bool branch_taken_0x2fb540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB540u;
        // 0x2fb544: 0x30840fff  andi        $a0, $a0, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb540) {
            ctx->pc = 0x2FB550u;
            goto label_2fb550;
        }
    }
    ctx->pc = 0x2FB548u;
    // 0x2fb548: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB548u;
    {
        const bool branch_taken_0x2fb548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2FB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB548u;
        // 0x2fb54c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb548) {
            ctx->pc = 0x2FB55Cu;
            goto label_2fb55c;
        }
    }
    ctx->pc = 0x2FB550u;
label_2fb550:
    // 0x2fb550: 0xc0c6894  jal         func_31A250
    ctx->pc = 0x2FB550u;
    SET_GPR_U32(ctx, 31, 0x2FB558u);
    ctx->pc = 0x2FB554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB550u;
    // 0x2fb554: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A250u, 0x2FB550u, 0x2FB558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB558u;
label_2fb558:
    // 0x2fb558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fb55c:
    // 0x2fb55c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB55Cu;
        // 0x2fb560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB564u;
    // 0x2fb564: 0x0  nop
    ctx->pc = 0x2fb564u;
    // NOP
}
