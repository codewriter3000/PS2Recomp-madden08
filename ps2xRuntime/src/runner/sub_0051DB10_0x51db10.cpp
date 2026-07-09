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

// Function: sub_0051DB10
// Address: 0x51db10 - 0x51dbd8
void sub_0051DB10_0x51db10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051DB10_0x51db10");
#endif

    switch (ctx->pc) {
        case 0x51db40u: goto label_51db40;
        case 0x51db50u: goto label_51db50;
        case 0x51db78u: goto label_51db78;
        case 0x51db8cu: goto label_51db8c;
        case 0x51db98u: goto label_51db98;
        default: break;
    }

    ctx->pc = 0x51db10u;

    // 0x51db10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51db10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51db14: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x51db14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x51db18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x51db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51db1c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x51db1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x51db20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x51db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x51db24: 0x248420b8  addiu       $a0, $a0, 0x20B8
    ctx->pc = 0x51db24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8376));
    // 0x51db28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x51db2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x51db2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x51db30: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x51db30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x51db34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51db34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51db38: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x51DB38u;
    SET_GPR_U32(ctx, 31, 0x51DB40u);
    ctx->pc = 0x51DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DB38u;
    // 0x51db3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x51DB38u, 0x51DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DB40u;
label_51db40:
    // 0x51db40: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x51db40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51db44: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x51db44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51db48: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x51DB48u;
    SET_GPR_U32(ctx, 31, 0x51DB50u);
    ctx->pc = 0x51DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DB48u;
    // 0x51db4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x51DB48u, 0x51DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DB50u;
label_51db50:
    // 0x51db50: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x51db50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x51db54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x51db54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x51db58: 0x8c83bb68  lw          $v1, -0x4498($a0)
    ctx->pc = 0x51db58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85BB68u));
    // 0x51db5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x51db5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x51db60: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x51DB60u;
    {
        const bool branch_taken_0x51db60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DB60u;
        // 0x51db64: 0x2494bb68  addiu       $s4, $a0, -0x4498 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51db60) {
            ctx->pc = 0x51DBB4u;
            goto label_51dbb4;
        }
    }
    ctx->pc = 0x51DB68u;
    // 0x51db68: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x51db68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x51db6c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x51db6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x51db70: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x51db70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x51db74: 0x0  nop
    ctx->pc = 0x51db74u;
    // NOP
label_51db78:
    // 0x51db78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51db78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51db7c: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x51db7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x51db80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x51db80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51db84: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x51DB84u;
    SET_GPR_U32(ctx, 31, 0x51DB8Cu);
    ctx->pc = 0x51DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DB84u;
    // 0x51db88: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x51DB84u, 0x51DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DB8Cu;
label_51db8c:
    // 0x51db8c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x51db8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51db90: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x51DB90u;
    SET_GPR_U32(ctx, 31, 0x51DB98u);
    ctx->pc = 0x51DB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DB90u;
    // 0x51db94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x51DB90u, 0x51DB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DB98u;
label_51db98:
    // 0x51db98: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x51db98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51db9c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x51db9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x51dba0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x51dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x51dba4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x51dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x51dba8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x51dba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51dbac: 0x1471fff2  bne         $v1, $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x51DBACu;
    {
        const bool branch_taken_0x51dbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x51DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DBACu;
        // 0x51dbb0: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dbac) {
            ctx->pc = 0x51DB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51db78;
        }
    }
    ctx->pc = 0x51DBB4u;
label_51dbb4:
    // 0x51dbb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x51dbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51dbb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x51dbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51dbbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51dbbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51dbc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x51dbc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51dbc4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x51dbc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51dbc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51dbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51dbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x51DBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DBCCu;
        // 0x51dbd0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51DBD4u;
    // 0x51dbd4: 0x0  nop
    ctx->pc = 0x51dbd4u;
    // NOP
}
