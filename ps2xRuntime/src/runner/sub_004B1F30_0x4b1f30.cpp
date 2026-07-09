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

// Function: sub_004B1F30
// Address: 0x4b1f30 - 0x4b1fe8
void sub_004B1F30_0x4b1f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B1F30_0x4b1f30");
#endif

    ctx->pc = 0x4b1f30u;

    // 0x4b1f30: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x4b1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b1f34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4b1f34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1f38: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x4b1f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b1f3c: 0xc6400b  movn        $t0, $a2, $a2
    ctx->pc = 0x4b1f3cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x4b1f40: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4b1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4b1f44: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x4b1f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4b1f48: 0x2d030100  sltiu       $v1, $t0, 0x100
    ctx->pc = 0x4b1f48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x4b1f4c: 0x43400a  movz        $t0, $v0, $v1
    ctx->pc = 0x4b1f4cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x4b1f50: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x4b1f50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x4b1f54: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4b1f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4b1f58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B1F58u;
    {
        const bool branch_taken_0x4b1f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1F58u;
        // 0x4b1f5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1f58) {
            ctx->pc = 0x4B1F80u;
            goto label_4b1f80;
        }
    }
    ctx->pc = 0x4B1F60u;
    // 0x4b1f60: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4b1f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4b1f64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b1f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b1f68: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x4b1f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x4b1f6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b1f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b1f70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b1f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b1f74: 0x800008  jr          $a0
    ctx->pc = 0x4B1F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B1F7Cu: goto label_4b1f7c;
            case 0x4B1F80u: goto label_4b1f80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1F74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B1F7Cu;
label_4b1f7c:
    // 0x4b1f7c: 0x28a6000e  slti        $a2, $a1, 0xE
    ctx->pc = 0x4b1f7cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)14) ? 1 : 0);
label_4b1f80:
    // 0x4b1f80: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B1F80u;
    {
        const bool branch_taken_0x4b1f80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b1f80) {
            ctx->pc = 0x4B1FDCu;
            goto label_4b1fdc;
        }
    }
    ctx->pc = 0x4B1F88u;
    // 0x4b1f88: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4b1f88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4b1f8c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B1F8Cu;
    {
        const bool branch_taken_0x4b1f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B1F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1F8Cu;
        // 0x4b1f90: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1f8c) {
            ctx->pc = 0x4B1FACu;
            goto label_4b1fac;
        }
    }
    ctx->pc = 0x4B1F94u;
    // 0x4b1f94: 0x80e20004  lb          $v0, 0x4($a3)
    ctx->pc = 0x4b1f94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4b1f98: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B1F98u;
    {
        const bool branch_taken_0x4b1f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x4B1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1F98u;
        // 0x4b1f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1f98) {
            ctx->pc = 0x4B1FACu;
            goto label_4b1fac;
        }
    }
    ctx->pc = 0x4B1FA0u;
    // 0x4b1fa0: 0xa0e50005  sb          $a1, 0x5($a3)
    ctx->pc = 0x4b1fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x4b1fa4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4B1FA4u;
    {
        const bool branch_taken_0x4b1fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1FA4u;
        // 0x4b1fa8: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1fa4) {
            ctx->pc = 0x4B1FD4u;
            goto label_4b1fd4;
        }
    }
    ctx->pc = 0x4B1FACu;
label_4b1fac:
    // 0x4b1fac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x4b1facu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4b1fb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b1fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1fb4: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B1FB4u;
    {
        const bool branch_taken_0x4b1fb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b1fb4) {
            ctx->pc = 0x4B1FDCu;
            goto label_4b1fdc;
        }
    }
    ctx->pc = 0x4B1FBCu;
    // 0x4b1fbc: 0x80e20005  lb          $v0, 0x5($a3)
    ctx->pc = 0x4b1fbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x4b1fc0: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B1FC0u;
    {
        const bool branch_taken_0x4b1fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x4B1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1FC0u;
        // 0x4b1fc4: 0x90e30005  lbu         $v1, 0x5($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1fc0) {
            ctx->pc = 0x4B1FDCu;
            goto label_4b1fdc;
        }
    }
    ctx->pc = 0x4B1FC8u;
    // 0x4b1fc8: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x4b1fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x4b1fcc: 0xa0e30004  sb          $v1, 0x4($a3)
    ctx->pc = 0x4b1fccu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b1fd0: 0xa0e50005  sb          $a1, 0x5($a3)
    ctx->pc = 0x4b1fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 5));
label_4b1fd4:
    // 0x4b1fd4: 0xa0e80006  sb          $t0, 0x6($a3)
    ctx->pc = 0x4b1fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 8));
    // 0x4b1fd8: 0xa4e00008  sh          $zero, 0x8($a3)
    ctx->pc = 0x4b1fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 0));
label_4b1fdc:
    // 0x4b1fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1FE4u;
    // 0x4b1fe4: 0x0  nop
    ctx->pc = 0x4b1fe4u;
    // NOP
}
