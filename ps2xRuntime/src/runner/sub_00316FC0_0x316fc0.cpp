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

// Function: sub_00316FC0
// Address: 0x316fc0 - 0x317120
void sub_00316FC0_0x316fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316FC0_0x316fc0");
#endif

    switch (ctx->pc) {
        case 0x317008u: goto label_317008;
        case 0x317094u: goto label_317094;
        case 0x3170bcu: goto label_3170bc;
        case 0x3170c4u: goto label_3170c4;
        default: break;
    }

    ctx->pc = 0x316fc0u;

    // 0x316fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x316fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x316fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x316fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x316fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x316fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x316fcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x316fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316fd0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x316fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x316fd4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x316fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x316fd8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x316fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x316fdc: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x316fdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x316fe0: 0x10600046  beqz        $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x316FE0u;
    {
        const bool branch_taken_0x316fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x316FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316FE0u;
        // 0x316fe4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316fe0) {
            ctx->pc = 0x3170FCu;
            goto label_3170fc;
        }
    }
    ctx->pc = 0x316FE8u;
    // 0x316fe8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x316fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x316fec: 0x2442b670  addiu       $v0, $v0, -0x4990
    ctx->pc = 0x316fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948464));
    // 0x316ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316ff4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x316ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316ff8: 0x800008  jr          $a0
    ctx->pc = 0x316FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x317000u: goto label_317000;
            case 0x3170DCu: goto label_3170dc;
            case 0x3170E4u: goto label_3170e4;
            case 0x3170ECu: goto label_3170ec;
            case 0x3170FCu: goto label_3170fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316FF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x317000u;
label_317000:
    // 0x317000: 0xc0b609c  jal         func_2D8270
    ctx->pc = 0x317000u;
    SET_GPR_U32(ctx, 31, 0x317008u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x317000u, 0x317008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317008u;
label_317008:
    // 0x317008: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x317008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31700c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x31700Cu;
    {
        const bool branch_taken_0x31700c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x317010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31700Cu;
        // 0x317010: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31700c) {
            ctx->pc = 0x31703Cu;
            goto label_31703c;
        }
    }
    ctx->pc = 0x317014u;
    // 0x317014: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x317014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317018: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x317018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x31701c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31701Cu;
    {
        const bool branch_taken_0x31701c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x317020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31701Cu;
        // 0x317020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31701c) {
            ctx->pc = 0x317028u;
            goto label_317028;
        }
    }
    ctx->pc = 0x317024u;
    // 0x317024: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x317024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_317028:
    // 0x317028: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x317028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x31702c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31702cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x317030: 0x24632cc8  addiu       $v1, $v1, 0x2CC8
    ctx->pc = 0x317030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
    // 0x317034: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x317034u;
    {
        const bool branch_taken_0x317034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317034u;
        // 0x317038: 0x431026  xor         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317034) {
            ctx->pc = 0x317108u;
            goto label_317108;
        }
    }
    ctx->pc = 0x31703Cu;
label_31703c:
    // 0x31703c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31703cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317040: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x317040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317044: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x317044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x317048: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x317048u;
    {
        const bool branch_taken_0x317048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x31704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317048u;
        // 0x31704c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317048) {
            ctx->pc = 0x317054u;
            goto label_317054;
        }
    }
    ctx->pc = 0x317050u;
    // 0x317050: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x317050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_317054:
    // 0x317054: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x317054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x317058: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x317058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x31705c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x31705cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x317060: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x317060u;
    {
        const bool branch_taken_0x317060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x317064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317060u;
        // 0x317064: 0x30c3003f  andi        $v1, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x317060) {
            ctx->pc = 0x3170A0u;
            goto label_3170a0;
        }
    }
    ctx->pc = 0x317068u;
    // 0x317068: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x317068u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x31706c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x31706cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x317070: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x317070u;
    {
        const bool branch_taken_0x317070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x317074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317070u;
        // 0x317074: 0x24a40008  addiu       $a0, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317070) {
            ctx->pc = 0x31709Cu;
            goto label_31709c;
        }
    }
    ctx->pc = 0x317078u;
    // 0x317078: 0x80a30009  lb          $v1, 0x9($a1)
    ctx->pc = 0x317078u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x31707c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x31707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x317080: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x317080u;
    {
        const bool branch_taken_0x317080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x317084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317080u;
        // 0x317084: 0x30c3003f  andi        $v1, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x317080) {
            ctx->pc = 0x3170A0u;
            goto label_3170a0;
        }
    }
    ctx->pc = 0x317088u;
    // 0x317088: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x317088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31708c: 0xc0cae88  jal         func_32BA20
    ctx->pc = 0x31708Cu;
    SET_GPR_U32(ctx, 31, 0x317094u);
    ctx->pc = 0x317090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31708Cu;
    // 0x317090: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x31708Cu, 0x317094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317094u;
label_317094:
    // 0x317094: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x317094u;
    {
        const bool branch_taken_0x317094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317094u;
        // 0x317098: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x317094) {
            ctx->pc = 0x31710Cu;
            goto label_31710c;
        }
    }
    ctx->pc = 0x31709Cu;
label_31709c:
    // 0x31709c: 0x30c3003f  andi        $v1, $a2, 0x3F
    ctx->pc = 0x31709cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_3170a0:
    // 0x3170a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3170a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3170a4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3170A4u;
    {
        const bool branch_taken_0x3170a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3170A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3170A4u;
        // 0x3170a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3170a4) {
            ctx->pc = 0x3170B0u;
            goto label_3170b0;
        }
    }
    ctx->pc = 0x3170ACu;
    // 0x3170ac: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3170acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3170b0:
    // 0x3170b0: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x3170b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3170b4: 0xc0b5fba  jal         func_2D7EE8
    ctx->pc = 0x3170B4u;
    SET_GPR_U32(ctx, 31, 0x3170BCu);
    ctx->pc = 0x3170B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3170B4u;
    // 0x3170b8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7EE8u, 0x3170B4u, 0x3170BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3170BCu;
label_3170bc:
    // 0x3170bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x3170bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3170c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3170c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3170c4:
    // 0x3170c4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x3170c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3170c8: 0x0  nop
    ctx->pc = 0x3170c8u;
    // NOP
    // 0x3170cc: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x3170CCu;
    {
        const bool branch_taken_0x3170cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3170cc) {
            ctx->pc = 0x3170D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3170CCu;
            // 0x3170d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31710Cu;
            goto label_31710c;
        }
    }
    ctx->pc = 0x3170D4u;
    // 0x3170d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3170D4u;
    {
        const bool branch_taken_0x3170d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3170D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3170D4u;
        // 0x3170d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3170d4) {
            ctx->pc = 0x317110u;
            goto label_317110;
        }
    }
    ctx->pc = 0x3170DCu;
label_3170dc:
    // 0x3170dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3170DCu;
    {
        const bool branch_taken_0x3170dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3170E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3170DCu;
        // 0x3170e0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3170dc) {
            ctx->pc = 0x31710Cu;
            goto label_31710c;
        }
    }
    ctx->pc = 0x3170E4u;
label_3170e4:
    // 0x3170e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3170E4u;
    {
        const bool branch_taken_0x3170e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3170E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3170E4u;
        // 0x3170e8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3170e4) {
            ctx->pc = 0x317108u;
            goto label_317108;
        }
    }
    ctx->pc = 0x3170ECu;
label_3170ec:
    // 0x3170ec: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x3170ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3170f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3170f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3170f4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x3170F4u;
    {
        const bool branch_taken_0x3170f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3170F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3170F4u;
        // 0x3170f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3170f4) {
            ctx->pc = 0x3170C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3170c4;
        }
    }
    ctx->pc = 0x3170FCu;
label_3170fc:
    // 0x3170fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3170fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x317100: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x317100u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x317104: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x317104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_317108:
    // 0x317108: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x317108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31710c:
    // 0x31710c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31710cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_317110:
    // 0x317110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x317110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x317114: 0x3e00008  jr          $ra
    ctx->pc = 0x317114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317114u;
        // 0x317118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31711Cu;
    // 0x31711c: 0x0  nop
    ctx->pc = 0x31711cu;
    // NOP
}
