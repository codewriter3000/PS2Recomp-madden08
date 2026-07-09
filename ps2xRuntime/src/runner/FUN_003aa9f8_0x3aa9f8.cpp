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

// Function: FUN_003aa9f8
// Address: 0x3aa9f8 - 0x3aab18
void FUN_003aa9f8_0x3aa9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa9f8_0x3aa9f8");
#endif

    switch (ctx->pc) {
        case 0x3aa9f8u: goto label_3aa9f8;
        case 0x3aa9fcu: goto label_3aa9fc;
        case 0x3aaa00u: goto label_3aaa00;
        case 0x3aaa04u: goto label_3aaa04;
        case 0x3aaa08u: goto label_3aaa08;
        case 0x3aaa0cu: goto label_3aaa0c;
        case 0x3aaa10u: goto label_3aaa10;
        case 0x3aaa14u: goto label_3aaa14;
        case 0x3aaa18u: goto label_3aaa18;
        case 0x3aaa1cu: goto label_3aaa1c;
        case 0x3aaa20u: goto label_3aaa20;
        case 0x3aaa24u: goto label_3aaa24;
        case 0x3aaa28u: goto label_3aaa28;
        case 0x3aaa2cu: goto label_3aaa2c;
        case 0x3aaa30u: goto label_3aaa30;
        case 0x3aaa34u: goto label_3aaa34;
        case 0x3aaa38u: goto label_3aaa38;
        case 0x3aaa3cu: goto label_3aaa3c;
        case 0x3aaa40u: goto label_3aaa40;
        case 0x3aaa44u: goto label_3aaa44;
        case 0x3aaa48u: goto label_3aaa48;
        case 0x3aaa4cu: goto label_3aaa4c;
        case 0x3aaa50u: goto label_3aaa50;
        case 0x3aaa54u: goto label_3aaa54;
        case 0x3aaa58u: goto label_3aaa58;
        case 0x3aaa5cu: goto label_3aaa5c;
        case 0x3aaa60u: goto label_3aaa60;
        case 0x3aaa64u: goto label_3aaa64;
        case 0x3aaa68u: goto label_3aaa68;
        case 0x3aaa6cu: goto label_3aaa6c;
        case 0x3aaa70u: goto label_3aaa70;
        case 0x3aaa74u: goto label_3aaa74;
        case 0x3aaa78u: goto label_3aaa78;
        case 0x3aaa7cu: goto label_3aaa7c;
        case 0x3aaa80u: goto label_3aaa80;
        case 0x3aaa84u: goto label_3aaa84;
        case 0x3aaa88u: goto label_3aaa88;
        case 0x3aaa8cu: goto label_3aaa8c;
        case 0x3aaa90u: goto label_3aaa90;
        case 0x3aaa94u: goto label_3aaa94;
        case 0x3aaa98u: goto label_3aaa98;
        case 0x3aaa9cu: goto label_3aaa9c;
        case 0x3aaaa0u: goto label_3aaaa0;
        case 0x3aaaa4u: goto label_3aaaa4;
        case 0x3aaaa8u: goto label_3aaaa8;
        case 0x3aaaacu: goto label_3aaaac;
        case 0x3aaab0u: goto label_3aaab0;
        case 0x3aaab4u: goto label_3aaab4;
        case 0x3aaab8u: goto label_3aaab8;
        case 0x3aaabcu: goto label_3aaabc;
        case 0x3aaac0u: goto label_3aaac0;
        case 0x3aaac4u: goto label_3aaac4;
        case 0x3aaac8u: goto label_3aaac8;
        case 0x3aaaccu: goto label_3aaacc;
        case 0x3aaad0u: goto label_3aaad0;
        case 0x3aaad4u: goto label_3aaad4;
        case 0x3aaad8u: goto label_3aaad8;
        case 0x3aaadcu: goto label_3aaadc;
        case 0x3aaae0u: goto label_3aaae0;
        case 0x3aaae4u: goto label_3aaae4;
        case 0x3aaae8u: goto label_3aaae8;
        case 0x3aaaecu: goto label_3aaaec;
        case 0x3aaaf0u: goto label_3aaaf0;
        case 0x3aaaf4u: goto label_3aaaf4;
        case 0x3aaaf8u: goto label_3aaaf8;
        case 0x3aaafcu: goto label_3aaafc;
        case 0x3aab00u: goto label_3aab00;
        case 0x3aab04u: goto label_3aab04;
        case 0x3aab08u: goto label_3aab08;
        case 0x3aab0cu: goto label_3aab0c;
        case 0x3aab10u: goto label_3aab10;
        case 0x3aab14u: goto label_3aab14;
        default: break;
    }

    ctx->pc = 0x3aa9f8u;

label_3aa9f8:
    // 0x3aa9f8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x3aa9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_3aa9fc:
    // 0x3aa9fc: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x3aa9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
label_3aaa00:
    // 0x3aaa00: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x3aaa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_3aaa04:
    // 0x3aaa04: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3aaa04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aaa08:
    // 0x3aaa08: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x3aaa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_3aaa0c:
    // 0x3aaa0c: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x3aaa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_3aaa10:
    // 0x3aaa10: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x3aaa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_3aaa14:
    // 0x3aaa14: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3aaa14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3aaa18:
    // 0x3aaa18: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3aaa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3aaa1c:
    // 0x3aaa1c: 0x8c53002c  lw          $s3, 0x2C($v0)
    ctx->pc = 0x3aaa1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3aaa20:
    // 0x3aaa20: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3aaa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3aaa24:
    // 0x3aaa24: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3aaa24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3aaa28:
    // 0x3aaa28: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3aaa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3aaa2c:
    // 0x3aaa2c: 0x40f809  jalr        $v0
label_3aaa30:
    if (ctx->pc == 0x3AAA30u) {
        ctx->pc = 0x3AAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA2Cu;
        // 0x3aaa30: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAA34u;
        goto label_3aaa34;
    }
    ctx->pc = 0x3AAA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAA34u);
        ctx->pc = 0x3AAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA2Cu;
        // 0x3aaa30: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAA2Cu, 0x3AAA34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAA34u;
label_3aaa34:
    // 0x3aaa34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3aaa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3aaa38:
    // 0x3aaa38: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_3aaa3c:
    if (ctx->pc == 0x3AAA3Cu) {
        ctx->pc = 0x3AAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA38u;
        // 0x3aaa3c: 0x8f852fa0  lw          $a1, 0x2FA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAA40u;
        goto label_3aaa40;
    }
    ctx->pc = 0x3AAA38u;
    {
        const bool branch_taken_0x3aaa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3AAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA38u;
        // 0x3aaa3c: 0x8f852fa0  lw          $a1, 0x2FA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaa38) {
            ctx->pc = 0x3AAA78u;
            goto label_3aaa78;
        }
    }
    ctx->pc = 0x3AAA40u;
label_3aaa40:
    // 0x3aaa40: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3aaa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3aaa44:
    // 0x3aaa44: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3aaa44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3aaa48:
    // 0x3aaa48: 0x261017a8  addiu       $s0, $s0, 0x17A8
    ctx->pc = 0x3aaa48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6056));
label_3aaa4c:
    // 0x3aaa4c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3aaa4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3aaa50:
    // 0x3aaa50: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3aaa50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3aaa54:
    // 0x3aaa54: 0x40f809  jalr        $v0
label_3aaa58:
    if (ctx->pc == 0x3AAA58u) {
        ctx->pc = 0x3AAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA54u;
        // 0x3aaa58: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAA5Cu;
        goto label_3aaa5c;
    }
    ctx->pc = 0x3AAA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAA5Cu);
        ctx->pc = 0x3AAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA54u;
        // 0x3aaa58: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAA54u, 0x3AAA5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAA5Cu;
label_3aaa5c:
    // 0x3aaa5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3aaa5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aaa60:
    // 0x3aaa60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3aaa60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaa64:
    // 0x3aaa64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aaa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aaa68:
    // 0x3aaa68: 0xc1170f4  jal         func_45C3D0
label_3aaa6c:
    if (ctx->pc == 0x3AAA6Cu) {
        ctx->pc = 0x3AAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA68u;
        // 0x3aaa6c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAA70u;
        goto label_3aaa70;
    }
    ctx->pc = 0x3AAA68u;
    SET_GPR_U32(ctx, 31, 0x3AAA70u);
    ctx->pc = 0x3AAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAA68u;
    // 0x3aaa6c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3AAA68u, 0x3AAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAA70u;
label_3aaa70:
    // 0x3aaa70: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3aaa74:
    if (ctx->pc == 0x3AAA74u) {
        ctx->pc = 0x3AAA78u;
        goto label_3aaa78;
    }
    ctx->pc = 0x3AAA70u;
    {
        const bool branch_taken_0x3aaa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aaa70) {
            ctx->pc = 0x3AAAE8u;
            goto label_3aaae8;
        }
    }
    ctx->pc = 0x3AAA78u;
label_3aaa78:
    // 0x3aaa78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3aaa78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3aaa7c:
    // 0x3aaa7c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3aaa7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3aaa80:
    // 0x3aaa80: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3aaa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3aaa84:
    // 0x3aaa84: 0x40f809  jalr        $v0
label_3aaa88:
    if (ctx->pc == 0x3AAA88u) {
        ctx->pc = 0x3AAA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA84u;
        // 0x3aaa88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAA8Cu;
        goto label_3aaa8c;
    }
    ctx->pc = 0x3AAA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAA8Cu);
        ctx->pc = 0x3AAA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA84u;
        // 0x3aaa88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAA84u, 0x3AAA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAA8Cu;
label_3aaa8c:
    // 0x3aaa8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3aaa8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaa90:
    // 0x3aaa90: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3aaa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3aaa94:
    // 0x3aaa94: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x3aaa94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3aaa98:
    // 0x3aaa98: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3aaa98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3aaa9c:
    // 0x3aaa9c: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x3aaa9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_3aaaa0:
    // 0x3aaaa0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3aaaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3aaaa4:
    // 0x3aaaa4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x3aaaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_3aaaa8:
    // 0x3aaaa8: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3aaaa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3aaaac:
    // 0x3aaaac: 0x40f809  jalr        $v0
label_3aaab0:
    if (ctx->pc == 0x3AAAB0u) {
        ctx->pc = 0x3AAAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAACu;
        // 0x3aaab0: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAAB4u;
        goto label_3aaab4;
    }
    ctx->pc = 0x3AAAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAAB4u);
        ctx->pc = 0x3AAAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAACu;
        // 0x3aaab0: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAAACu, 0x3AAAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAAB4u;
label_3aaab4:
    // 0x3aaab4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3aaab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3aaab8:
    // 0x3aaab8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3aaab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaabc:
    // 0x3aaabc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3aaabcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3aaac0:
    // 0x3aaac0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3aaac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3aaac4:
    // 0x3aaac4: 0x40f809  jalr        $v0
label_3aaac8:
    if (ctx->pc == 0x3AAAC8u) {
        ctx->pc = 0x3AAAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAC4u;
        // 0x3aaac8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAACCu;
        goto label_3aaacc;
    }
    ctx->pc = 0x3AAAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAACCu);
        ctx->pc = 0x3AAAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAC4u;
        // 0x3aaac8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAAC4u, 0x3AAACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAACCu;
label_3aaacc:
    // 0x3aaacc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aaaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3aaad0:
    // 0x3aaad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aaad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3aaad4:
    // 0x3aaad4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3aaad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3aaad8:
    // 0x3aaad8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3aaad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aaadc:
    // 0x3aaadc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3aaadcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aaae0:
    // 0x3aaae0: 0x60f809  jalr        $v1
label_3aaae4:
    if (ctx->pc == 0x3AAAE4u) {
        ctx->pc = 0x3AAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAE0u;
        // 0x3aaae4: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAAE8u;
        goto label_3aaae8;
    }
    ctx->pc = 0x3AAAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AAAE8u);
        ctx->pc = 0x3AAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAE0u;
        // 0x3aaae4: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAAE0u, 0x3AAAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAAE8u;
label_3aaae8:
    // 0x3aaae8: 0xc0e9520  jal         func_3A5480
label_3aaaec:
    if (ctx->pc == 0x3AAAECu) {
        ctx->pc = 0x3AAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAAE8u;
        // 0x3aaaec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAAF0u;
        goto label_3aaaf0;
    }
    ctx->pc = 0x3AAAE8u;
    SET_GPR_U32(ctx, 31, 0x3AAAF0u);
    ctx->pc = 0x3AAAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAAE8u;
    // 0x3aaaec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AAAE8u, 0x3AAAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAAF0u;
label_3aaaf0:
    // 0x3aaaf0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x3aaaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_3aaaf4:
    // 0x3aaaf4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3aaaf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3aaaf8:
    // 0x3aaaf8: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x3aaaf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3aaafc:
    // 0x3aaafc: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x3aaafcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3aab00:
    // 0x3aab00: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x3aab00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3aab04:
    // 0x3aab04: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x3aab04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3aab08:
    // 0x3aab08: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x3aab08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3aab0c:
    // 0x3aab0c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3aab0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3aab10:
    // 0x3aab10: 0x3e00008  jr          $ra
label_3aab14:
    if (ctx->pc == 0x3AAB14u) {
        ctx->pc = 0x3AAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB10u;
        // 0x3aab14: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAB18u;
        goto label_fallthrough_0x3aab10;
    }
    ctx->pc = 0x3AAB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB10u;
        // 0x3aab14: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aab10:
    ctx->pc = 0x3AAB18u;
}
