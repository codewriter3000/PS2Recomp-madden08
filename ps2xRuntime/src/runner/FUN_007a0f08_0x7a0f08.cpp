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

// Function: FUN_007a0f08
// Address: 0x7a0f08 - 0x7a0fa8
void FUN_007a0f08_0x7a0f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a0f08_0x7a0f08");
#endif

    ctx->pc = 0x7a0f08u;

    // 0x7a0f08: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7a0f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0f0c: 0x90ea0006  lbu         $t2, 0x6($a3)
    ctx->pc = 0x7a0f0cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x7a0f10: 0x11400023  beqz        $t2, . + 4 + (0x23 << 2)
    ctx->pc = 0x7A0F10u;
    {
        const bool branch_taken_0x7a0f10 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0F10u;
        // 0x7a0f14: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0f10) {
            ctx->pc = 0x7A0FA0u;
            goto label_7a0fa0;
        }
    }
    ctx->pc = 0x7A0F18u;
    // 0x7a0f18: 0x90e50004  lbu         $a1, 0x4($a3)
    ctx->pc = 0x7a0f18u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7a0f1c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7a0f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7a0f20: 0x90e60005  lbu         $a2, 0x5($a3)
    ctx->pc = 0x7a0f20u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x7a0f24: 0x3484fffc  ori         $a0, $a0, 0xFFFC
    ctx->pc = 0x7a0f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65532);
    // 0x7a0f28: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x7a0f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x7a0f2c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7a0f2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0f30: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x7a0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x7a0f34: 0x30a50080  andi        $a1, $a1, 0x80
    ctx->pc = 0x7a0f34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x7a0f38: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x7a0f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a0f3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a0f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a0f40: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7a0f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7a0f44: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7a0f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7a0f48: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a0f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a0f4c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A0F4Cu;
    {
        const bool branch_taken_0x7a0f4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0F4Cu;
        // 0x7a0f50: 0x434021  addu        $t0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0f4c) {
            ctx->pc = 0x7A0F70u;
            goto label_7a0f70;
        }
    }
    ctx->pc = 0x7A0F54u;
    // 0x7a0f54: 0x24c40007  addiu       $a0, $a2, 0x7
    ctx->pc = 0x7a0f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x7a0f58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a0f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a0f5c: 0x24c2000e  addiu       $v0, $a2, 0xE
    ctx->pc = 0x7a0f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 14));
    // 0x7a0f60: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7a0f60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a0f64: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7a0f64u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a0f68: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a0f68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a0f6c: 0x24490001  addiu       $t1, $v0, 0x1
    ctx->pc = 0x7a0f6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7a0f70:
    // 0x7a0f70: 0x1092021  addu        $a0, $t0, $t1
    ctx->pc = 0x7a0f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x7a0f74: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7a0f74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a0f78: 0x6a102b  sltu        $v0, $v1, $t2
    ctx->pc = 0x7a0f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x7a0f7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A0F7Cu;
    {
        const bool branch_taken_0x7a0f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0F7Cu;
        // 0x7a0f80: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0f7c) {
            ctx->pc = 0x7A0F88u;
            goto label_7a0f88;
        }
    }
    ctx->pc = 0x7A0F84u;
    // 0x7a0f84: 0xa04b0001  sb          $t3, 0x1($v0)
    ctx->pc = 0x7a0f84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 11));
label_7a0f88:
    // 0x7a0f88: 0x90e20006  lbu         $v0, 0x6($a3)
    ctx->pc = 0x7a0f88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x7a0f8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a0f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a0f90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x7a0f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7a0f94: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7a0f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a0f98: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7a0f98u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7a0f9c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x7a0f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_7a0fa0:
    // 0x7a0fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0FA8u;
}
