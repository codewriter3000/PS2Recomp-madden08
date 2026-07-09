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

// Function: sub_005D8A78
// Address: 0x5d8a78 - 0x5d8b88
void sub_005D8A78_0x5d8a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D8A78_0x5d8a78");
#endif

    switch (ctx->pc) {
        case 0x5d8ae8u: goto label_5d8ae8;
        case 0x5d8af4u: goto label_5d8af4;
        case 0x5d8b18u: goto label_5d8b18;
        default: break;
    }

    ctx->pc = 0x5d8a78u;

    // 0x5d8a78: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8a7c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8a80: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8a84: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5d8a84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5d8a88: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5d8a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5d8a8c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8a8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8a90: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5d8a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5d8a94: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5d8a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5d8a98: 0x24a5e5e0  addiu       $a1, $a1, -0x1A20
    ctx->pc = 0x5d8a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960608));
    // 0x5d8a9c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5d8a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5d8aa0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d8aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8aa4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5d8aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5d8aa8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5d8aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d8aac: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5d8aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5d8ab0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d8ab4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5d8ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5d8ab8: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x5d8ab8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d8abc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5d8abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5d8ac0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5d8ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5d8ac4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5d8ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5d8ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d8ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d8acc: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8accu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8ad0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D8AD0u;
    {
        const bool branch_taken_0x5d8ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8AD0u;
        // 0x5d8ad4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8ad0) {
            ctx->pc = 0x5D8B50u;
            goto label_5d8b50;
        }
    }
    ctx->pc = 0x5D8AD8u;
    // 0x5d8ad8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x5d8ad8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d8adc: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x5d8adcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d8ae0: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x5d8ae0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d8ae4: 0x24150290  addiu       $s5, $zero, 0x290
    ctx->pc = 0x5d8ae4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
label_5d8ae8:
    // 0x5d8ae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d8ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8aec: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8AECu;
    SET_GPR_U32(ctx, 31, 0x5D8AF4u);
    ctx->pc = 0x5D8AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8AECu;
    // 0x5d8af0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8AECu, 0x5D8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8AF4u;
label_5d8af4:
    // 0x5d8af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d8af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8af8: 0x161e000b  bne         $s0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8AF8u;
    {
        const bool branch_taken_0x5d8af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        ctx->pc = 0x5D8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8AF8u;
        // 0x5d8afc: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8af8) {
            ctx->pc = 0x5D8B28u;
            goto label_5d8b28;
        }
    }
    ctx->pc = 0x5D8B00u;
    // 0x5d8b00: 0x1677000b  bne         $s3, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8B00u;
    {
        const bool branch_taken_0x5d8b00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        ctx->pc = 0x5D8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8B00u;
        // 0x5d8b04: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8b00) {
            ctx->pc = 0x5D8B30u;
            goto label_5d8b30;
        }
    }
    ctx->pc = 0x5D8B08u;
    // 0x5d8b08: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D8B08u;
    {
        const bool branch_taken_0x5d8b08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8B08u;
        // 0x5d8b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8b08) {
            ctx->pc = 0x5D8B20u;
            goto label_5d8b20;
        }
    }
    ctx->pc = 0x5D8B10u;
    // 0x5d8b10: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8B10u;
    SET_GPR_U32(ctx, 31, 0x5D8B18u);
    ctx->pc = 0x5D8B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8B10u;
    // 0x5d8b14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8B10u, 0x5D8B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8B18u;
label_5d8b18:
    // 0x5d8b18: 0x10560003  beq         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D8B18u;
    {
        const bool branch_taken_0x5d8b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x5D8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8B18u;
        // 0x5d8b1c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8b18) {
            ctx->pc = 0x5D8B28u;
            goto label_5d8b28;
        }
    }
    ctx->pc = 0x5D8B20u;
label_5d8b20:
    // 0x5d8b20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5d8b20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5d8b24: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d8b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5d8b28:
    // 0x5d8b28: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8b2c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8b30:
    // 0x5d8b30: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d8b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d8b34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d8b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8b38: 0x400013  mtlo        $v0
    ctx->pc = 0x5d8b38u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x5d8b3c: 0x70751800  madd        $v1, $v1, $s5
    ctx->pc = 0x5d8b3cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8b40: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8b40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8b44: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5d8b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8b48: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5D8B48u;
    {
        const bool branch_taken_0x5d8b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8B48u;
        // 0x5d8b4c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8b48) {
            ctx->pc = 0x5D8AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d8ae8;
        }
    }
    ctx->pc = 0x5D8B50u;
label_5d8b50:
    // 0x5d8b50: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5d8b50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8b54: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5d8b54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d8b58: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5d8b58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d8b5c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5d8b5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d8b60: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5d8b60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d8b64: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5d8b64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8b68: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5d8b68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8b6c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5d8b6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8b70: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5d8b70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8b74: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5d8b74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8B7Cu;
        // 0x5d8b80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8B84u;
    // 0x5d8b84: 0x0  nop
    ctx->pc = 0x5d8b84u;
    // NOP
}
