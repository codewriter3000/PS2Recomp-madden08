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

// Function: FUN_004bac90
// Address: 0x4bac90 - 0x4bad8c
void FUN_004bac90_0x4bac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bac90_0x4bac90");
#endif

    switch (ctx->pc) {
        case 0x4bace8u: goto label_4bace8;
        case 0x4bad10u: goto label_4bad10;
        case 0x4bad44u: goto label_4bad44;
        case 0x4bad64u: goto label_4bad64;
        default: break;
    }

    ctx->pc = 0x4bac90u;

    // 0x4bac90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bac94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bac94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bac98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bac9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4baca0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4baca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4baca8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4baca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bacac: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x4bacacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bacb0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BACB0u;
    {
        const bool branch_taken_0x4bacb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACB0u;
        // 0x4bacb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacb0) {
            ctx->pc = 0x4BACC8u;
            goto label_4bacc8;
        }
    }
    ctx->pc = 0x4BACB8u;
    // 0x4bacb8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BACB8u;
    {
        const bool branch_taken_0x4bacb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACB8u;
        // 0x4bacbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacb8) {
            ctx->pc = 0x4BAD24u;
            goto label_4bad24;
        }
    }
    ctx->pc = 0x4BACC0u;
    // 0x4bacc0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4BACC0u;
    {
        const bool branch_taken_0x4bacc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACC0u;
        // 0x4bacc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacc0) {
            ctx->pc = 0x4BAD7Cu;
            goto label_4bad7c;
        }
    }
    ctx->pc = 0x4BACC8u;
label_4bacc8:
    // 0x4bacc8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bacc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baccc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bacccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bacd0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BACD0u;
    {
        const bool branch_taken_0x4bacd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BACD0u;
        // 0x4bacd4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bacd0) {
            ctx->pc = 0x4BAD74u;
            goto label_4bad74;
        }
    }
    ctx->pc = 0x4BACD8u;
    // 0x4bacd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bacd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bacdc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bacdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bace0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BACE0u;
    SET_GPR_U32(ctx, 31, 0x4BACE8u);
    ctx->pc = 0x4BACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BACE0u;
    // 0x4bace4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BACE0u, 0x4BACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BACE8u;
label_4bace8:
    // 0x4bace8: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x4bace8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x4bacec: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x4bacecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4bacf0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bacf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bacf4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bacf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bacf8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bacf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bacfc: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bacfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bad00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bad00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bad04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bad04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bad08: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAD08u;
    SET_GPR_U32(ctx, 31, 0x4BAD10u);
    ctx->pc = 0x4BAD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAD08u;
    // 0x4bad0c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAD08u, 0x4BAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAD10u;
label_4bad10:
    // 0x4bad10: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bad10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bad14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4bad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bad18: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bad18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bad1c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BAD1Cu;
    {
        const bool branch_taken_0x4bad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD1Cu;
        // 0x4bad20: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bad1c) {
            ctx->pc = 0x4BAD74u;
            goto label_4bad74;
        }
    }
    ctx->pc = 0x4BAD24u;
label_4bad24:
    // 0x4bad24: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bad24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bad28: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bad28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bad2c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BAD2Cu;
    {
        const bool branch_taken_0x4bad2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD2Cu;
        // 0x4bad30: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bad2c) {
            ctx->pc = 0x4BAD74u;
            goto label_4bad74;
        }
    }
    ctx->pc = 0x4BAD34u;
    // 0x4bad34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bad34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bad38: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bad38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bad3c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAD3Cu;
    SET_GPR_U32(ctx, 31, 0x4BAD44u);
    ctx->pc = 0x4BAD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAD3Cu;
    // 0x4bad40: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAD3Cu, 0x4BAD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAD44u;
label_4bad44:
    // 0x4bad44: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bad44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bad48: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4bad48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4bad4c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bad4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bad50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bad50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bad54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bad54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bad58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bad58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bad5c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAD5Cu;
    SET_GPR_U32(ctx, 31, 0x4BAD64u);
    ctx->pc = 0x4BAD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAD5Cu;
    // 0x4bad60: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAD5Cu, 0x4BAD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAD64u;
label_4bad64:
    // 0x4bad64: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bad64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bad68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bad6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BAD6Cu;
    {
        const bool branch_taken_0x4bad6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD6Cu;
        // 0x4bad70: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bad6c) {
            ctx->pc = 0x4BAD78u;
            goto label_4bad78;
        }
    }
    ctx->pc = 0x4BAD74u;
label_4bad74:
    // 0x4bad74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bad74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bad78:
    // 0x4bad78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bad78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4bad7c:
    // 0x4bad7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4bad7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bad80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bad80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bad84: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAD84u;
        // 0x4bad88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAD8Cu;
}
