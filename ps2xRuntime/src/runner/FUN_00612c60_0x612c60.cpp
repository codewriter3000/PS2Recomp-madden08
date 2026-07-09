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

// Function: FUN_00612c60
// Address: 0x612c60 - 0x612d60
void FUN_00612c60_0x612c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00612c60_0x612c60");
#endif

    switch (ctx->pc) {
        case 0x612c88u: goto label_612c88;
        case 0x612c98u: goto label_612c98;
        case 0x612ca8u: goto label_612ca8;
        default: break;
    }

    ctx->pc = 0x612c60u;

    // 0x612c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x612c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x612c64: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x612c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x612c68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x612c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x612c6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x612c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x612c74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x612c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x612c78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x612c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x612c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x612c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x612c80: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x612C80u;
    SET_GPR_U32(ctx, 31, 0x612C88u);
    ctx->pc = 0x612C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612C80u;
    // 0x612c84: 0x2452000c  addiu       $s2, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x612C80u, 0x612C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612C88u;
label_612c88:
    // 0x612c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x612c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c90: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x612C90u;
    SET_GPR_U32(ctx, 31, 0x612C98u);
    ctx->pc = 0x612C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612C90u;
    // 0x612c94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x612C90u, 0x612C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612C98u;
label_612c98:
    // 0x612c98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x612c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612c9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x612c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x612ca0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x612CA0u;
    SET_GPR_U32(ctx, 31, 0x612CA8u);
    ctx->pc = 0x612CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612CA0u;
    // 0x612ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x612CA0u, 0x612CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612CA8u;
label_612ca8:
    // 0x612ca8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x612ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x612cac: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x612cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x612cb0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x612cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612cb4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x612cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x612cb8: 0x24630f60  addiu       $v1, $v1, 0xF60
    ctx->pc = 0x612cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3936));
    // 0x612cbc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x612cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x612cc0: 0x80620055  lb          $v0, 0x55($v1)
    ctx->pc = 0x612cc0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x930FB5u));
    // 0x612cc4: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x612cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x612cc8: 0x82430054  lb          $v1, 0x54($s2)
    ctx->pc = 0x612cc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x612ccc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x612cccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x612cd0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x612CD0u;
    {
        const bool branch_taken_0x612cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x612CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612CD0u;
        // 0x612cd4: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612cd0) {
            ctx->pc = 0x612CE4u;
            goto label_612ce4;
        }
    }
    ctx->pc = 0x612CD8u;
    // 0x612cd8: 0x101023  negu        $v0, $s0
    ctx->pc = 0x612cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x612cdc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x612cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x612ce0: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x612ce0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_612ce4:
    // 0x612ce4: 0x82430055  lb          $v1, 0x55($s2)
    ctx->pc = 0x612ce4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 85)));
    // 0x612ce8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x612ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x612cec: 0x28620080  slti        $v0, $v1, 0x80
    ctx->pc = 0x612cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x612cf0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x612CF0u;
    {
        const bool branch_taken_0x612cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x612CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612CF0u;
        // 0x612cf4: 0x92440055  lbu         $a0, 0x55($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612cf0) {
            ctx->pc = 0x612D00u;
            goto label_612d00;
        }
    }
    ctx->pc = 0x612CF8u;
    // 0x612cf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x612CF8u;
    {
        const bool branch_taken_0x612cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612CF8u;
        // 0x612cfc: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612cf8) {
            ctx->pc = 0x612D10u;
            goto label_612d10;
        }
    }
    ctx->pc = 0x612D00u;
label_612d00:
    // 0x612d00: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x612D00u;
    {
        const bool branch_taken_0x612d00 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x612D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612D00u;
        // 0x612d04: 0x2041021  addu        $v0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612d00) {
            ctx->pc = 0x612D10u;
            goto label_612d10;
        }
    }
    ctx->pc = 0x612D08u;
    // 0x612d08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x612D08u;
    {
        const bool branch_taken_0x612d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612D08u;
        // 0x612d0c: 0xa2400055  sb          $zero, 0x55($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 85), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612d08) {
            ctx->pc = 0x612D14u;
            goto label_612d14;
        }
    }
    ctx->pc = 0x612D10u;
label_612d10:
    // 0x612d10: 0xa2420055  sb          $v0, 0x55($s2)
    ctx->pc = 0x612d10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 85), (uint8_t)GPR_U32(ctx, 2));
label_612d14:
    // 0x612d14: 0x24a30f60  addiu       $v1, $a1, 0xF60
    ctx->pc = 0x612d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3936));
    // 0x612d18: 0x82440054  lb          $a0, 0x54($s2)
    ctx->pc = 0x612d18u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
    // 0x612d1c: 0x80620055  lb          $v0, 0x55($v1)
    ctx->pc = 0x612d1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 85)));
    // 0x612d20: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x612d20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x612d24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x612D24u;
    {
        const bool branch_taken_0x612d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x612D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612D24u;
        // 0x612d28: 0x92430054  lbu         $v1, 0x54($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612d24) {
            ctx->pc = 0x612D38u;
            goto label_612d38;
        }
    }
    ctx->pc = 0x612D2Cu;
    // 0x612d2c: 0x82420055  lb          $v0, 0x55($s2)
    ctx->pc = 0x612d2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 85)));
    // 0x612d30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x612D30u;
    {
        const bool branch_taken_0x612d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612D30u;
        // 0x612d34: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612d30) {
            ctx->pc = 0x612D40u;
            goto label_612d40;
        }
    }
    ctx->pc = 0x612D38u;
label_612d38:
    // 0x612d38: 0x82420055  lb          $v0, 0x55($s2)
    ctx->pc = 0x612d38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 85)));
    // 0x612d3c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x612d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_612d40:
    // 0x612d40: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x612D40u;
    {
        const bool branch_taken_0x612d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x612d40) {
            ctx->pc = 0x612D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612D40u;
            // 0x612d44: 0xa2430055  sb          $v1, 0x55($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 85), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x612D48u;
            goto label_612d48;
        }
    }
    ctx->pc = 0x612D48u;
label_612d48:
    // 0x612d48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x612d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x612d4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x612d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x612d50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x612d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x612d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x612d58: 0x3e00008  jr          $ra
    ctx->pc = 0x612D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612D58u;
        // 0x612d5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612D60u;
}
