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

// Function: sub_0080EF00
// Address: 0x80ef00 - 0x80f010
void sub_0080EF00_0x80ef00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080EF00_0x80ef00");
#endif

    switch (ctx->pc) {
        case 0x80ef40u: goto label_80ef40;
        case 0x80ef98u: goto label_80ef98;
        default: break;
    }

    ctx->pc = 0x80ef00u;

    // 0x80ef00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x80ef00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x80ef04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x80ef04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x80ef08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80ef08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80ef0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80ef0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ef10: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x80ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x80ef14: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x80EF14u;
    {
        const bool branch_taken_0x80ef14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EF14u;
        // 0x80ef18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ef14) {
            ctx->pc = 0x80EFA0u;
            goto label_80efa0;
        }
    }
    ctx->pc = 0x80EF1Cu;
    // 0x80ef1c: 0x9202004a  lbu         $v0, 0x4A($s0)
    ctx->pc = 0x80ef1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x80ef20: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x80ef20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80ef24: 0x2609004c  addiu       $t1, $s0, 0x4C
    ctx->pc = 0x80ef24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x80ef28: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x80ef28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ef2c: 0x26070058  addiu       $a3, $s0, 0x58
    ctx->pc = 0x80ef2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x80ef30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x80ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80ef34: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x80ef34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x80ef38: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x80ef38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x80ef3c: 0x0  nop
    ctx->pc = 0x80ef3cu;
    // NOP
label_80ef40:
    // 0x80ef40: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x80ef40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x80ef44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80ef48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x80ef48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80ef4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80EF4Cu;
    {
        const bool branch_taken_0x80ef4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EF4Cu;
        // 0x80ef50: 0xe41021  addu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ef4c) {
            ctx->pc = 0x80EF64u;
            goto label_80ef64;
        }
    }
    ctx->pc = 0x80EF54u;
    // 0x80ef54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80ef58: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x80ef58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x80ef5c: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x80ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x80ef60: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x80ef60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_80ef64:
    // 0x80ef64: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x80ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x80ef68: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x80ef68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x80ef6c: 0xa8182b  sltu        $v1, $a1, $t0
    ctx->pc = 0x80ef6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x80ef70: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x80EF70u;
    {
        const bool branch_taken_0x80ef70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EF70u;
        // 0x80ef74: 0x52100  sll         $a0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ef70) {
            ctx->pc = 0x80EF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ef40;
        }
    }
    ctx->pc = 0x80EF78u;
    // 0x80ef78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80ef7c: 0x24c30003  addiu       $v1, $a2, 0x3
    ctx->pc = 0x80ef7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x80ef80: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x80ef80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x80ef84: 0x8d44000c  lw          $a0, 0xC($t2)
    ctx->pc = 0x80ef84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x80ef88: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x80ef88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x80ef8c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x80ef8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x80ef90: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80EF90u;
    SET_GPR_U32(ctx, 31, 0x80EF98u);
    ctx->pc = 0x80EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80EF90u;
    // 0x80ef94: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80EF90u, 0x80EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80EF98u;
label_80ef98:
    // 0x80ef98: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x80ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x80ef9c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x80ef9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_80efa0:
    // 0x80efa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x80efa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80efa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80efa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80efa8: 0x3e00008  jr          $ra
    ctx->pc = 0x80EFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80EFA8u;
        // 0x80efac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80EFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80EFB0u;
    // 0x80efb0: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x80efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x80efb4: 0x0  nop
    ctx->pc = 0x80efb4u;
    // NOP
    // 0x80efb8: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x80efb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x80efbc: 0x0  nop
    ctx->pc = 0x80efbcu;
    // NOP
    // 0x80efc0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x80efc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x80efc4: 0x0  nop
    ctx->pc = 0x80efc4u;
    // NOP
    // 0x80efc8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80efc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80efcc: 0x0  nop
    ctx->pc = 0x80efccu;
    // NOP
    // 0x80efd0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80efd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80efd4: 0x0  nop
    ctx->pc = 0x80efd4u;
    // NOP
    // 0x80efd8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80efd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80efdc: 0x0  nop
    ctx->pc = 0x80efdcu;
    // NOP
    // 0x80efe0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80efe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80efe4: 0x0  nop
    ctx->pc = 0x80efe4u;
    // NOP
    // 0x80efe8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x80efe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80efec: 0x0  nop
    ctx->pc = 0x80efecu;
    // NOP
    // 0x80eff0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80eff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80eff4: 0x0  nop
    ctx->pc = 0x80eff4u;
    // NOP
    // 0x80eff8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80eff8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80effc: 0x0  nop
    ctx->pc = 0x80effcu;
    // NOP
    // 0x80f000: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x80f000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f004: 0x0  nop
    ctx->pc = 0x80f004u;
    // NOP
    // 0x80f008: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x80f008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f00c: 0x0  nop
    ctx->pc = 0x80f00cu;
    // NOP
}
