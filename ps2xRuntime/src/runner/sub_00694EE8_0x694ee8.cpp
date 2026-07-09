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

// Function: sub_00694EE8
// Address: 0x694ee8 - 0x694fc8
void sub_00694EE8_0x694ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694EE8_0x694ee8");
#endif

    switch (ctx->pc) {
        case 0x694f78u: goto label_694f78;
        default: break;
    }

    ctx->pc = 0x694ee8u;

    // 0x694ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x694ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x694eec: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x694eecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x694ef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x694ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x694ef4: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x694ef4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x694ef8: 0x1100000f  beqz        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x694EF8u;
    {
        const bool branch_taken_0x694ef8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x694EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694EF8u;
        // 0x694efc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694ef8) {
            ctx->pc = 0x694F38u;
            goto label_694f38;
        }
    }
    ctx->pc = 0x694F00u;
    // 0x694f00: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x694f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x694f04: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x694f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x694f08: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x694f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x694f0c: 0x240501c2  addiu       $a1, $zero, 0x1C2
    ctx->pc = 0x694f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x694f10: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x694f10u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x933124u));
    // 0x694f14: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x694f14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x694f18: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x694f18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x694f1c: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x694f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x694f20: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x694f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x694f24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x694f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x694f28: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x694f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x694f2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x694f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x694f30: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x694F30u;
    {
        const bool branch_taken_0x694f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694F30u;
        // 0x694f34: 0x8470000e  lh          $s0, 0xE($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694f30) {
            ctx->pc = 0x694F6Cu;
            goto label_694f6c;
        }
    }
    ctx->pc = 0x694F38u;
label_694f38:
    // 0x694f38: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x694f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x694f3c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x694f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x694f40: 0x24633120  addiu       $v1, $v1, 0x3120
    ctx->pc = 0x694f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
    // 0x694f44: 0x240501c2  addiu       $a1, $zero, 0x1C2
    ctx->pc = 0x694f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x694f48: 0x90640007  lbu         $a0, 0x7($v1)
    ctx->pc = 0x694f48u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x933127u));
    // 0x694f4c: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x694f4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x694f50: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x694f50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x694f54: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x694f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x694f58: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x694f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x694f5c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x694f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x694f60: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x694f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x694f64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x694f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x694f68: 0x84700392  lh          $s0, 0x392($v1)
    ctx->pc = 0x694f68u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 914)));
label_694f6c:
    // 0x694f6c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x694f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694f70: 0xc16b234  jal         func_5AC8D0
    ctx->pc = 0x694F70u;
    SET_GPR_U32(ctx, 31, 0x694F78u);
    ctx->pc = 0x694F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694F70u;
    // 0x694f74: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC8D0u, 0x694F70u, 0x694F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694F78u;
label_694f78:
    // 0x694f78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x694f78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694f7c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x694F7Cu;
    {
        const bool branch_taken_0x694f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x694F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694F7Cu;
        // 0x694f80: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694f7c) {
            ctx->pc = 0x694F8Cu;
            goto label_694f8c;
        }
    }
    ctx->pc = 0x694F84u;
    // 0x694f84: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x694F84u;
    {
        const bool branch_taken_0x694f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694F84u;
        // 0x694f88: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694f84) {
            ctx->pc = 0x694FB0u;
            goto label_694fb0;
        }
    }
    ctx->pc = 0x694F8Cu;
label_694f8c:
    // 0x694f8c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x694F8Cu;
    {
        const bool branch_taken_0x694f8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x694F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694F8Cu;
        // 0x694f90: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694f8c) {
            ctx->pc = 0x694F9Cu;
            goto label_694f9c;
        }
    }
    ctx->pc = 0x694F94u;
    // 0x694f94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x694F94u;
    {
        const bool branch_taken_0x694f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694F94u;
        // 0x694f98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694f94) {
            ctx->pc = 0x694FA4u;
            goto label_694fa4;
        }
    }
    ctx->pc = 0x694F9Cu;
label_694f9c:
    // 0x694f9c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x694f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x694fa0: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x694fa0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
label_694fa4:
    // 0x694fa4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x694fa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x694fa8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x694fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x694fac: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x694facu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_694fb0:
    // 0x694fb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x694fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x694fb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x694fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x694fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x694FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694FBCu;
        // 0x694fc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694FC4u;
    // 0x694fc4: 0x0  nop
    ctx->pc = 0x694fc4u;
    // NOP
}
