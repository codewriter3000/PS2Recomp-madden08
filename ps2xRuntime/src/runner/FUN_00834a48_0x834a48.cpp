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

// Function: FUN_00834a48
// Address: 0x834a48 - 0x834c98
void FUN_00834a48_0x834a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00834a48_0x834a48");
#endif

    switch (ctx->pc) {
        case 0x834ad4u: goto label_834ad4;
        case 0x834b10u: goto label_834b10;
        case 0x834b60u: goto label_834b60;
        case 0x834bf0u: goto label_834bf0;
        case 0x834c40u: goto label_834c40;
        default: break;
    }

    ctx->pc = 0x834a48u;

    // 0x834a48: 0x44076800  mfc1        $a3, $f13
    ctx->pc = 0x834a48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x834a4c: 0x44046000  mfc1        $a0, $f12
    ctx->pc = 0x834a4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x834a50: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x834a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834a54: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x834a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834a58: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x834a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x834a5c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x834a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x834a60: 0xa34824  and         $t1, $a1, $v1
    ctx->pc = 0x834a60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x834a64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834a68: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x834a68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x834a6c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x834A6Cu;
    {
        const bool branch_taken_0x834a6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x834A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834A6Cu;
        // 0x834a70: 0xa92826  xor         $a1, $a1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834a6c) {
            ctx->pc = 0x834A98u;
            goto label_834a98;
        }
    }
    ctx->pc = 0x834A74u;
    // 0x834a74: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x834a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x834a78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834a7c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x834a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x834a80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x834A80u;
    {
        const bool branch_taken_0x834a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834A80u;
        // 0x834a84: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834a80) {
            ctx->pc = 0x834A98u;
            goto label_834a98;
        }
    }
    ctx->pc = 0x834A88u;
    // 0x834a88: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x834a88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x834a8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x834A8Cu;
    {
        const bool branch_taken_0x834a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x834A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834A8Cu;
        // 0x834a90: 0xa6102a  slt         $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834a8c) {
            ctx->pc = 0x834AB8u;
            goto label_834ab8;
        }
    }
    ctx->pc = 0x834A94u;
    // 0x834a94: 0x0  nop
    ctx->pc = 0x834a94u;
    // NOP
label_834a98:
    // 0x834a98: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x834a98u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834a9c: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x834a9cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834aa0: 0x46020802  mul.s       $f0, $f1, $f2
    ctx->pc = 0x834aa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x834aa4: 0x0  nop
    ctx->pc = 0x834aa4u;
    // NOP
    // 0x834aa8: 0x0  nop
    ctx->pc = 0x834aa8u;
    // NOP
    // 0x834aac: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x834aacu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
    // 0x834ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x834AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834AB8u;
label_834ab8:
    // 0x834ab8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x834AB8u;
    {
        const bool branch_taken_0x834ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x834ab8) {
            ctx->pc = 0x834ACCu;
            goto label_834acc;
        }
    }
    ctx->pc = 0x834AC0u;
    // 0x834ac0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x834ac0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x834AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834ACCu;
label_834acc:
    // 0x834acc: 0x14a60008  bne         $a1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x834ACCu;
    {
        const bool branch_taken_0x834acc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x834AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834ACCu;
        // 0x834ad0: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834acc) {
            ctx->pc = 0x834AF0u;
            goto label_834af0;
        }
    }
    ctx->pc = 0x834AD4u;
label_834ad4:
    // 0x834ad4: 0x91fc2  srl         $v1, $t1, 31
    ctx->pc = 0x834ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
    // 0x834ad8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x834ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x834adc: 0x24424318  addiu       $v0, $v0, 0x4318
    ctx->pc = 0x834adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17176));
    // 0x834ae0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x834ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x834ae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x834ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x834ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x834AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834AE8u;
        // 0x834aec: 0xc4600000  lwc1        $f0, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834AF0u;
label_834af0:
    // 0x834af0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834af4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x834af4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x834af8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x834AF8u;
    {
        const bool branch_taken_0x834af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834AF8u;
        // 0x834afc: 0x515c3  sra         $v0, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834af8) {
            ctx->pc = 0x834B34u;
            goto label_834b34;
        }
    }
    ctx->pc = 0x834B00u;
    // 0x834b00: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x834b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x834b04: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x834B04u;
    {
        const bool branch_taken_0x834b04 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x834B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834B04u;
        // 0x834b08: 0x2408ff82  addiu       $t0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834b04) {
            ctx->pc = 0x834B38u;
            goto label_834b38;
        }
    }
    ctx->pc = 0x834B0Cu;
    // 0x834b0c: 0x0  nop
    ctx->pc = 0x834b0cu;
    // NOP
label_834b10:
    // 0x834b10: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x834b10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x834b14: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x834b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x834b18: 0x0  nop
    ctx->pc = 0x834b18u;
    // NOP
    // 0x834b1c: 0x0  nop
    ctx->pc = 0x834b1cu;
    // NOP
    // 0x834b20: 0x0  nop
    ctx->pc = 0x834b20u;
    // NOP
    // 0x834b24: 0x1c40fffa  bgtz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x834B24u;
    {
        const bool branch_taken_0x834b24 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x834b24) {
            ctx->pc = 0x834B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834b10;
        }
    }
    ctx->pc = 0x834B2Cu;
    // 0x834b2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x834B2Cu;
    {
        const bool branch_taken_0x834b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834B2Cu;
        // 0x834b30: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834b2c) {
            ctx->pc = 0x834B3Cu;
            goto label_834b3c;
        }
    }
    ctx->pc = 0x834B34u;
label_834b34:
    // 0x834b34: 0x2448ff81  addiu       $t0, $v0, -0x7F
    ctx->pc = 0x834b34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
label_834b38:
    // 0x834b38: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x834b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
label_834b3c:
    // 0x834b3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834b40: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x834b40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x834b44: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x834B44u;
    {
        const bool branch_taken_0x834b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834B44u;
        // 0x834b48: 0x615c3  sra         $v0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834b44) {
            ctx->pc = 0x834B84u;
            goto label_834b84;
        }
    }
    ctx->pc = 0x834B4Cu;
    // 0x834b4c: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x834b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x834b50: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x834B50u;
    {
        const bool branch_taken_0x834b50 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x834B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834B50u;
        // 0x834b54: 0x2407ff82  addiu       $a3, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834b50) {
            ctx->pc = 0x834B90u;
            goto label_834b90;
        }
    }
    ctx->pc = 0x834B58u;
    // 0x834b58: 0x2904ff82  slti        $a0, $t0, -0x7E
    ctx->pc = 0x834b58u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x834b5c: 0x0  nop
    ctx->pc = 0x834b5cu;
    // NOP
label_834b60:
    // 0x834b60: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x834b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x834b64: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x834b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x834b68: 0x0  nop
    ctx->pc = 0x834b68u;
    // NOP
    // 0x834b6c: 0x0  nop
    ctx->pc = 0x834b6cu;
    // NOP
    // 0x834b70: 0x0  nop
    ctx->pc = 0x834b70u;
    // NOP
    // 0x834b74: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x834B74u;
    {
        const bool branch_taken_0x834b74 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x834b74) {
            ctx->pc = 0x834B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834b60;
        }
    }
    ctx->pc = 0x834B7Cu;
    // 0x834b7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x834B7Cu;
    {
        const bool branch_taken_0x834b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x834b7c) {
            ctx->pc = 0x834B94u;
            goto label_834b94;
        }
    }
    ctx->pc = 0x834B84u;
label_834b84:
    // 0x834b84: 0x2904ff82  slti        $a0, $t0, -0x7E
    ctx->pc = 0x834b84u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x834b88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x834B88u;
    {
        const bool branch_taken_0x834b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834B88u;
        // 0x834b8c: 0x2447ff81  addiu       $a3, $v0, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834b88) {
            ctx->pc = 0x834B94u;
            goto label_834b94;
        }
    }
    ctx->pc = 0x834B90u;
label_834b90:
    // 0x834b90: 0x2904ff82  slti        $a0, $t0, -0x7E
    ctx->pc = 0x834b90u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967170) ? 1 : 0);
label_834b94:
    // 0x834b94: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x834B94u;
    {
        const bool branch_taken_0x834b94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x834B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834B94u;
        // 0x834b98: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834b94) {
            ctx->pc = 0x834BB4u;
            goto label_834bb4;
        }
    }
    ctx->pc = 0x834B9Cu;
    // 0x834b9c: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x834b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x834ba0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x834ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x834ba4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834ba8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x834ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x834bac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x834BACu;
    {
        const bool branch_taken_0x834bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834BACu;
        // 0x834bb0: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834bac) {
            ctx->pc = 0x834BBCu;
            goto label_834bbc;
        }
    }
    ctx->pc = 0x834BB4u;
label_834bb4:
    // 0x834bb4: 0x482023  subu        $a0, $v0, $t0
    ctx->pc = 0x834bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x834bb8: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x834bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
label_834bbc:
    // 0x834bbc: 0x28eaff82  slti        $t2, $a3, -0x7E
    ctx->pc = 0x834bbcu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x834bc0: 0x15400007  bnez        $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x834BC0u;
    {
        const bool branch_taken_0x834bc0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x834BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834BC0u;
        // 0x834bc4: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834bc0) {
            ctx->pc = 0x834BE0u;
            goto label_834be0;
        }
    }
    ctx->pc = 0x834BC8u;
    // 0x834bc8: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x834bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x834bcc: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x834bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x834bd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834bd4: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x834bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x834bd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x834BD8u;
    {
        const bool branch_taken_0x834bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834BD8u;
        // 0x834bdc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834bd8) {
            ctx->pc = 0x834BE8u;
            goto label_834be8;
        }
    }
    ctx->pc = 0x834BE0u;
label_834be0:
    // 0x834be0: 0x472023  subu        $a0, $v0, $a3
    ctx->pc = 0x834be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x834be4: 0x863004  sllv        $a2, $a2, $a0
    ctx->pc = 0x834be4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
label_834be8:
    // 0x834be8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x834BE8u;
    {
        const bool branch_taken_0x834be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834BE8u;
        // 0x834bec: 0x1072023  subu        $a0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834be8) {
            ctx->pc = 0x834C04u;
            goto label_834c04;
        }
    }
    ctx->pc = 0x834BF0u;
label_834bf0:
    // 0x834bf0: 0xa61823  subu        $v1, $a1, $a2
    ctx->pc = 0x834bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x834bf4: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x834BF4u;
    {
        const bool branch_taken_0x834bf4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x834BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834BF4u;
        // 0x834bf8: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834bf4) {
            ctx->pc = 0x834C04u;
            goto label_834c04;
        }
    }
    ctx->pc = 0x834BFCu;
    // 0x834bfc: 0x1060ffb5  beqz        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x834BFCu;
    {
        const bool branch_taken_0x834bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x834C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834BFCu;
        // 0x834c00: 0x32840  sll         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834bfc) {
            ctx->pc = 0x834AD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834ad4;
        }
    }
    ctx->pc = 0x834C04u;
label_834c04:
    // 0x834c04: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x834c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834c08: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x834C08u;
    {
        const bool branch_taken_0x834c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834C08u;
        // 0x834c0c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834c08) {
            ctx->pc = 0x834BF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834bf0;
        }
    }
    ctx->pc = 0x834C10u;
    // 0x834c10: 0xa61823  subu        $v1, $a1, $a2
    ctx->pc = 0x834c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x834c14: 0x28620000  slti        $v0, $v1, 0x0
    ctx->pc = 0x834c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x834c18: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x834c18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x834c1c: 0x10a0ffad  beqz        $a1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x834C1Cu;
    {
        const bool branch_taken_0x834c1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x834C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834C1Cu;
        // 0x834c20: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834c1c) {
            ctx->pc = 0x834AD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834ad4;
        }
    }
    ctx->pc = 0x834C24u;
    // 0x834c24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834c28: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x834c28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x834c2c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x834C2Cu;
    {
        const bool branch_taken_0x834c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x834c2c) {
            ctx->pc = 0x834C60u;
            goto label_834c60;
        }
    }
    ctx->pc = 0x834C34u;
    // 0x834c34: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x834c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x834c38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x834c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x834c3c: 0x0  nop
    ctx->pc = 0x834c3cu;
    // NOP
label_834c40:
    // 0x834c40: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x834c40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x834c44: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x834c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x834c48: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x834c48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x834c4c: 0x0  nop
    ctx->pc = 0x834c4cu;
    // NOP
    // 0x834c50: 0x0  nop
    ctx->pc = 0x834c50u;
    // NOP
    // 0x834c54: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x834C54u;
    {
        const bool branch_taken_0x834c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x834c54) {
            ctx->pc = 0x834C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_834c40;
        }
    }
    ctx->pc = 0x834C5Cu;
    // 0x834c5c: 0x28eaff82  slti        $t2, $a3, -0x7E
    ctx->pc = 0x834c5cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967170) ? 1 : 0);
label_834c60:
    // 0x834c60: 0x15400007  bnez        $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x834C60u;
    {
        const bool branch_taken_0x834c60 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x834C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834C60u;
        // 0x834c64: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834c60) {
            ctx->pc = 0x834C80u;
            goto label_834c80;
        }
    }
    ctx->pc = 0x834C68u;
    // 0x834c68: 0x24e3007f  addiu       $v1, $a3, 0x7F
    ctx->pc = 0x834c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 127));
    // 0x834c6c: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x834c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x834c70: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x834c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x834c74: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x834c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x834c78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x834C78u;
    {
        const bool branch_taken_0x834c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834C78u;
        // 0x834c7c: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834c78) {
            ctx->pc = 0x834C88u;
            goto label_834c88;
        }
    }
    ctx->pc = 0x834C80u;
label_834c80:
    // 0x834c80: 0x472023  subu        $a0, $v0, $a3
    ctx->pc = 0x834c80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x834c84: 0x852807  srav        $a1, $a1, $a0
    ctx->pc = 0x834c84u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
label_834c88:
    // 0x834c88: 0xa92025  or          $a0, $a1, $t1
    ctx->pc = 0x834c88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 9));
    // 0x834c8c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x834c8cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834c90: 0x3e00008  jr          $ra
    ctx->pc = 0x834C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834C98u;
}
