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

// Function: sub_00480D78
// Address: 0x480d78 - 0x481038
void sub_00480D78_0x480d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00480D78_0x480d78");
#endif

    ctx->pc = 0x480d78u;

    // 0x480d78: 0x8f858378  lw          $a1, -0x7C88($gp)
    ctx->pc = 0x480d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x480d7c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480d80: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x480d80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480d84: 0x24060f8c  addiu       $a2, $zero, 0xF8C
    ctx->pc = 0x480d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3980));
    // 0x480d88: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x480d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x480d8c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x480d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x480d90: 0x84447d76  lh          $a0, 0x7D76($v0)
    ctx->pc = 0x480d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x480d94: 0x84437d74  lh          $v1, 0x7D74($v0)
    ctx->pc = 0x480d94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32116)));
    // 0x480d98: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x480d98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x480d9c: 0x8f888360  lw          $t0, -0x7CA0($gp)
    ctx->pc = 0x480d9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x480da0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x480da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x480da4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x480da4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480da8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x480da8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x480dac: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x480dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x480db0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x480DB0u;
    {
        const bool branch_taken_0x480db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x480DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480DB0u;
        // 0x480db4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480db0) {
            ctx->pc = 0x480DC0u;
            goto label_480dc0;
        }
    }
    ctx->pc = 0x480DB8u;
    // 0x480db8: 0x24420f8c  addiu       $v0, $v0, 0xF8C
    ctx->pc = 0x480db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3980));
    // 0x480dbc: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x480dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_480dc0:
    // 0x480dc0: 0x2d220014  sltiu       $v0, $t1, 0x14
    ctx->pc = 0x480dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x480dc4: 0x10400098  beqz        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x480DC4u;
    {
        const bool branch_taken_0x480dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x480DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480DC4u;
        // 0x480dc8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480dc4) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x480DCCu;
    // 0x480dcc: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x480dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x480dd0: 0x24428850  addiu       $v0, $v0, -0x77B0
    ctx->pc = 0x480dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936656));
    // 0x480dd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x480dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x480dd8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x480dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x480ddc: 0x800008  jr          $a0
    ctx->pc = 0x480DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x480DE4u: goto label_480de4;
            case 0x480E04u: goto label_480e04;
            case 0x480E24u: goto label_480e24;
            case 0x480E44u: goto label_480e44;
            case 0x480E64u: goto label_480e64;
            case 0x480E74u: goto label_480e74;
            case 0x480E84u: goto label_480e84;
            case 0x480E94u: goto label_480e94;
            case 0x480E9Cu: goto label_480e9c;
            case 0x480ED8u: goto label_480ed8;
            case 0x480F68u: goto label_480f68;
            case 0x480F80u: goto label_480f80;
            case 0x480FC8u: goto label_480fc8;
            case 0x480FD0u: goto label_480fd0;
            case 0x480FD8u: goto label_480fd8;
            case 0x480FE8u: goto label_480fe8;
            case 0x480FF0u: goto label_480ff0;
            case 0x481008u: goto label_481008;
            case 0x481010u: goto label_481010;
            case 0x481018u: goto label_481018;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480DDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x480DE4u;
label_480de4:
    // 0x480de4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480de8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x480de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x480dec: 0x80437d7c  lb          $v1, 0x7D7C($v0)
    ctx->pc = 0x480decu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32124)));
    // 0x480df0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x480df0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480df4: 0x0  nop
    ctx->pc = 0x480df4u;
    // NOP
    // 0x480df8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x480DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480DFCu;
        // 0x480e00: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E04u;
label_480e04:
    // 0x480e04: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480e08: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x480e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x480e0c: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x480e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x480e10: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x480e10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480e14: 0x0  nop
    ctx->pc = 0x480e14u;
    // NOP
    // 0x480e18: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480e18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x480E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E1Cu;
        // 0x480e20: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E24u;
label_480e24:
    // 0x480e24: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480e28: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x480e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x480e2c: 0x84437d74  lh          $v1, 0x7D74($v0)
    ctx->pc = 0x480e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32116)));
    // 0x480e30: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x480e30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480e34: 0x0  nop
    ctx->pc = 0x480e34u;
    // NOP
    // 0x480e38: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x480E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E3Cu;
        // 0x480e40: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E44u;
label_480e44:
    // 0x480e44: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x480e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x480e48: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x480e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x480e4c: 0x84437d76  lh          $v1, 0x7D76($v0)
    ctx->pc = 0x480e4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32118)));
    // 0x480e50: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x480e50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480e54: 0x0  nop
    ctx->pc = 0x480e54u;
    // NOP
    // 0x480e58: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480e58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x480E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E5Cu;
        // 0x480e60: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E64u;
label_480e64:
    // 0x480e64: 0xc5031c2c  lwc1        $f3, 0x1C2C($t0)
    ctx->pc = 0x480e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 7212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x480e68: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480e68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x480E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E6Cu;
        // 0x480e70: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E74u;
label_480e74:
    // 0x480e74: 0xc4a30f80  lwc1        $f3, 0xF80($a1)
    ctx->pc = 0x480e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x480e78: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x480E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E7Cu;
        // 0x480e80: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E84u;
label_480e84:
    // 0x480e84: 0xc4c30f80  lwc1        $f3, 0xF80($a2)
    ctx->pc = 0x480e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 3968)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x480e88: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480e88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x480E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E8Cu;
        // 0x480e90: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480E94u;
label_480e94:
    // 0x480e94: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x480E94u;
    {
        const bool branch_taken_0x480e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480E94u;
        // 0x480e98: 0x90a20f85  lbu         $v0, 0xF85($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3973)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480e94) {
            ctx->pc = 0x48101Cu;
            goto label_48101c;
        }
    }
    ctx->pc = 0x480E9Cu;
label_480e9c:
    // 0x480e9c: 0x90a30f85  lbu         $v1, 0xF85($a1)
    ctx->pc = 0x480e9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3973)));
    // 0x480ea0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x480ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x480ea4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x480EA4u;
    {
        const bool branch_taken_0x480ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x480EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480EA4u;
        // 0x480ea8: 0x8cc20f80  lw          $v0, 0xF80($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480ea4) {
            ctx->pc = 0x480EB8u;
            goto label_480eb8;
        }
    }
    ctx->pc = 0x480EACu;
    // 0x480eac: 0x8ca30f80  lw          $v1, 0xF80($a1)
    ctx->pc = 0x480eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3968)));
    // 0x480eb0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x480EB0u;
    {
        const bool branch_taken_0x480eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480EB0u;
        // 0x480eb4: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480eb0) {
            ctx->pc = 0x48101Cu;
            goto label_48101c;
        }
    }
    ctx->pc = 0x480EB8u;
label_480eb8:
    // 0x480eb8: 0x8ca30f80  lw          $v1, 0xF80($a1)
    ctx->pc = 0x480eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3968)));
    // 0x480ebc: 0xc4a10f78  lwc1        $f1, 0xF78($a1)
    ctx->pc = 0x480ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480ec0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x480ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x480ec4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x480ec4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480ec8: 0x0  nop
    ctx->pc = 0x480ec8u;
    // NOP
    // 0x480ecc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x480eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x480ed0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x480ED0u;
    {
        const bool branch_taken_0x480ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480ED0u;
        // 0x480ed4: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480ed0) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x480ED8u;
label_480ed8:
    // 0x480ed8: 0x90a30f85  lbu         $v1, 0xF85($a1)
    ctx->pc = 0x480ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3973)));
    // 0x480edc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x480edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x480ee0: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x480EE0u;
    {
        const bool branch_taken_0x480ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x480EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480EE0u;
        // 0x480ee4: 0x8ca30f80  lw          $v1, 0xF80($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480ee0) {
            ctx->pc = 0x480F24u;
            goto label_480f24;
        }
    }
    ctx->pc = 0x480EE8u;
    // 0x480ee8: 0xc5021c2c  lwc1        $f2, 0x1C2C($t0)
    ctx->pc = 0x480ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 7212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x480eec: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x480eecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x480ef0: 0x8cc20f80  lw          $v0, 0xF80($a2)
    ctx->pc = 0x480ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3968)));
    // 0x480ef4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x480ef4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480ef8: 0x0  nop
    ctx->pc = 0x480ef8u;
    // NOP
    // 0x480efc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x480efcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x480f00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x480f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x480f04: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x480f04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x480f08: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x480f08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480f0c: 0x0  nop
    ctx->pc = 0x480f0cu;
    // NOP
    // 0x480f10: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x480f10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x480f14: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x480f14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x480f18: 0x460200c1  sub.s       $f3, $f0, $f2
    ctx->pc = 0x480f18u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x480f1c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x480F1Cu;
    {
        const bool branch_taken_0x480f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480F1Cu;
        // 0x480f20: 0x460118e8  max.s       $f3, $f3, $f1 (Delay Slot)
        ctx->f[3] = std::max(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480f1c) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x480F24u;
label_480f24:
    // 0x480f24: 0xc5041c2c  lwc1        $f4, 0x1C2C($t0)
    ctx->pc = 0x480f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 7212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x480f28: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x480f28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x480f2c: 0x8cc20f80  lw          $v0, 0xF80($a2)
    ctx->pc = 0x480f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3968)));
    // 0x480f30: 0xc4a30f78  lwc1        $f3, 0xF78($a1)
    ctx->pc = 0x480f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x480f34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x480f34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480f38: 0x0  nop
    ctx->pc = 0x480f38u;
    // NOP
    // 0x480f3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x480f3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x480f40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x480f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x480f44: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x480f44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x480f48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x480f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x480f4c: 0x0  nop
    ctx->pc = 0x480f4cu;
    // NOP
    // 0x480f50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x480f50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x480f54: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x480f54u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x480f58: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x480f58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x480f5c: 0x460400c1  sub.s       $f3, $f0, $f4
    ctx->pc = 0x480f5cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x480f60: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x480F60u;
    {
        const bool branch_taken_0x480f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480F60u;
        // 0x480f64: 0x460218e8  max.s       $f3, $f3, $f2 (Delay Slot)
        ctx->f[3] = std::max(ctx->f[3], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480f60) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x480F68u;
label_480f68:
    // 0x480f68: 0x90a30f85  lbu         $v1, 0xF85($a1)
    ctx->pc = 0x480f68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3973)));
    // 0x480f6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x480f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x480f70: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x480F70u;
    {
        const bool branch_taken_0x480f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x480f70) {
            ctx->pc = 0x480F90u;
            goto label_480f90;
        }
    }
    ctx->pc = 0x480F78u;
    // 0x480f78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x480F78u;
    {
        const bool branch_taken_0x480f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480F78u;
        // 0x480f7c: 0x8cc20f80  lw          $v0, 0xF80($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3968)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480f78) {
            ctx->pc = 0x480F9Cu;
            goto label_480f9c;
        }
    }
    ctx->pc = 0x480F80u;
label_480f80:
    // 0x480f80: 0x90a30f85  lbu         $v1, 0xF85($a1)
    ctx->pc = 0x480f80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3973)));
    // 0x480f84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x480f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x480f88: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x480F88u;
    {
        const bool branch_taken_0x480f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x480f88) {
            ctx->pc = 0x480F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x480F88u;
            // 0x480f8c: 0x8cc20f80  lw          $v0, 0xF80($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3968)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x480F9Cu;
            goto label_480f9c;
        }
    }
    ctx->pc = 0x480F90u;
label_480f90:
    // 0x480f90: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x480f90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x480f94: 0x3e00008  jr          $ra
    ctx->pc = 0x480F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x480F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480F94u;
        // 0x480f98: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x480F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x480F9Cu;
label_480f9c:
    // 0x480f9c: 0x8ca30f80  lw          $v1, 0xF80($a1)
    ctx->pc = 0x480f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3968)));
    // 0x480fa0: 0xc4a20f78  lwc1        $f2, 0xF78($a1)
    ctx->pc = 0x480fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3960)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x480fa4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x480fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x480fa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x480fac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x480facu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x480fb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x480fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x480fb4: 0x0  nop
    ctx->pc = 0x480fb4u;
    // NOP
    // 0x480fb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x480fb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x480fbc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x480fbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x480fc0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x480FC0u;
    {
        const bool branch_taken_0x480fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480FC0u;
        // 0x480fc4: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x480fc0) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x480FC8u;
label_480fc8:
    // 0x480fc8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x480FC8u;
    {
        const bool branch_taken_0x480fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480FC8u;
        // 0x480fcc: 0x90a20f84  lbu         $v0, 0xF84($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480fc8) {
            ctx->pc = 0x48101Cu;
            goto label_48101c;
        }
    }
    ctx->pc = 0x480FD0u;
label_480fd0:
    // 0x480fd0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x480FD0u;
    {
        const bool branch_taken_0x480fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480FD0u;
        // 0x480fd4: 0xc4a30f7c  lwc1        $f3, 0xF7C($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x480fd0) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x480FD8u;
label_480fd8:
    // 0x480fd8: 0xc4a10f6c  lwc1        $f1, 0xF6C($a1)
    ctx->pc = 0x480fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480fdc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x480fdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x480fe0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x480FE0u;
    {
        const bool branch_taken_0x480fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x480fe0) {
            ctx->pc = 0x480FF8u;
            goto label_480ff8;
        }
    }
    ctx->pc = 0x480FE8u;
label_480fe8:
    // 0x480fe8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x480FE8u;
    {
        const bool branch_taken_0x480fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x480FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x480FE8u;
        // 0x480fec: 0x90a20f86  lbu         $v0, 0xF86($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3974)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x480fe8) {
            ctx->pc = 0x48101Cu;
            goto label_48101c;
        }
    }
    ctx->pc = 0x480FF0u;
label_480ff0:
    // 0x480ff0: 0xc4a10f70  lwc1        $f1, 0xF70($a1)
    ctx->pc = 0x480ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x480ff4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x480ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_480ff8:
    // 0x480ff8: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x480ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x480ffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x480ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x481000: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x481000u;
    {
        const bool branch_taken_0x481000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481000u;
        // 0x481004: 0x460008c2  mul.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x481000) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x481008u;
label_481008:
    // 0x481008: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x481008u;
    {
        const bool branch_taken_0x481008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481008u;
        // 0x48100c: 0xc4a30f74  lwc1        $f3, 0xF74($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x481008) {
            ctx->pc = 0x481028u;
            goto label_481028;
        }
    }
    ctx->pc = 0x481010u;
label_481010:
    // 0x481010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x481010u;
    {
        const bool branch_taken_0x481010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481010u;
        // 0x481014: 0x90a20f87  lbu         $v0, 0xF87($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3975)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481010) {
            ctx->pc = 0x48101Cu;
            goto label_48101c;
        }
    }
    ctx->pc = 0x481018u;
label_481018:
    // 0x481018: 0x90a20f88  lbu         $v0, 0xF88($a1)
    ctx->pc = 0x481018u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3976)));
label_48101c:
    // 0x48101c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x48101cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x481020: 0x0  nop
    ctx->pc = 0x481020u;
    // NOP
    // 0x481024: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x481024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_481028:
    // 0x481028: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x481028u;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
    // 0x48102c: 0x3e00008  jr          $ra
    ctx->pc = 0x48102Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48102Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481034u;
    // 0x481034: 0x0  nop
    ctx->pc = 0x481034u;
    // NOP
}
