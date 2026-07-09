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

// Function: FUN_007a29e0
// Address: 0x7a29e0 - 0x7a2a50
void FUN_007a29e0_0x7a29e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a29e0_0x7a29e0");
#endif

    ctx->pc = 0x7a29e0u;

    // 0x7a29e0: 0x90880004  lbu         $t0, 0x4($a0)
    ctx->pc = 0x7a29e0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a29e4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7a29e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a29e8: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x7a29e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x7a29ec: 0xe5382a  slt         $a3, $a3, $a1
    ctx->pc = 0x7a29ecu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7a29f0: 0x3108007f  andi        $t0, $t0, 0x7F
    ctx->pc = 0x7a29f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x7a29f4: 0x24a30007  addiu       $v1, $a1, 0x7
    ctx->pc = 0x7a29f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x7a29f8: 0x25060002  addiu       $a2, $t0, 0x2
    ctx->pc = 0x7a29f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x7a29fc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7a29fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7a2a00: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7a2a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a2a04: 0xa7180b  movn        $v1, $a1, $a3
    ctx->pc = 0x7a2a04u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x7a2a08: 0x3529fffc  ori         $t1, $t1, 0xFFFC
    ctx->pc = 0x7a2a08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65532);
    // 0x7a2a0c: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x7a2a0cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x7a2a10: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x7a2a10u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7a2a14: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x7a2a14u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7a2a18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a2a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a2a1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a2a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2a20: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7a2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7a2a24: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x7a2a24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x7a2a28: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x7a2a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x7a2a2c: 0xa63004  sllv        $a2, $a2, $a1
    ctx->pc = 0x7a2a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x7a2a30: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a2a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a2a34: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x7a2a34u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x7a2a38: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x7a2a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x7a2a3c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a2a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a2a40: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7a2a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a2a44: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7a2a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7a2a48: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2A48u;
        // 0x7a2a4c: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2A50u;
}
