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

// Function: sub_003F6AB0
// Address: 0x3f6ab0 - 0x3f6b78
void sub_003F6AB0_0x3f6ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6AB0_0x3f6ab0");
#endif

    switch (ctx->pc) {
        case 0x3f6ae4u: goto label_3f6ae4;
        case 0x3f6af0u: goto label_3f6af0;
        case 0x3f6b00u: goto label_3f6b00;
        case 0x3f6b10u: goto label_3f6b10;
        case 0x3f6b20u: goto label_3f6b20;
        case 0x3f6b3cu: goto label_3f6b3c;
        default: break;
    }

    ctx->pc = 0x3f6ab0u;

    // 0x3f6ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f6ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f6ab4: 0x3c036275  lui         $v1, 0x6275
    ctx->pc = 0x3f6ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25205 << 16));
    // 0x3f6ab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f6ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f6abc: 0x34637379  ori         $v1, $v1, 0x7379
    ctx->pc = 0x3f6abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29561);
    // 0x3f6ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f6ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f6ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f6ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6acc: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x3f6accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x3f6ad0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3F6AD0u;
    {
        const bool branch_taken_0x3f6ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6AD0u;
        // 0x3f6ad4: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6ad0) {
            ctx->pc = 0x3F6B5Cu;
            goto label_3f6b5c;
        }
    }
    ctx->pc = 0x3F6AD8u;
    // 0x3f6ad8: 0x260400d8  addiu       $a0, $s0, 0xD8
    ctx->pc = 0x3f6ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    // 0x3f6adc: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3F6ADCu;
    SET_GPR_U32(ctx, 31, 0x3F6AE4u);
    ctx->pc = 0x3F6AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6ADCu;
    // 0x3f6ae0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3F6ADCu, 0x3F6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6AE4u;
label_3f6ae4:
    // 0x3f6ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f6ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ae8: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3F6AE8u;
    SET_GPR_U32(ctx, 31, 0x3F6AF0u);
    ctx->pc = 0x3F6AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6AE8u;
    // 0x3f6aec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3F6AE8u, 0x3F6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6AF0u;
label_3f6af0:
    // 0x3f6af0: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x3f6af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    // 0x3f6af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f6af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6af8: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3F6AF8u;
    SET_GPR_U32(ctx, 31, 0x3F6B00u);
    ctx->pc = 0x3F6AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6AF8u;
    // 0x3f6afc: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3F6AF8u, 0x3F6B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6B00u;
label_3f6b00:
    // 0x3f6b00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F6B00u;
    {
        const bool branch_taken_0x3f6b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6B00u;
        // 0x3f6b04: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6b00) {
            ctx->pc = 0x3F6B14u;
            goto label_3f6b14;
        }
    }
    ctx->pc = 0x3F6B08u;
    // 0x3f6b08: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F6B08u;
    SET_GPR_U32(ctx, 31, 0x3F6B10u);
    ctx->pc = 0x3F6B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6B08u;
    // 0x3f6b0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F6B08u, 0x3F6B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6B10u;
label_3f6b10:
    // 0x3f6b10: 0xae0200fc  sw          $v0, 0xFC($s0)
    ctx->pc = 0x3f6b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 2));
label_3f6b14:
    // 0x3f6b14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f6b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6b18: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3F6B18u;
    SET_GPR_U32(ctx, 31, 0x3F6B20u);
    ctx->pc = 0x3F6B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6B18u;
    // 0x3f6b1c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3F6B18u, 0x3F6B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6B20u;
label_3f6b20:
    // 0x3f6b20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F6B20u;
    {
        const bool branch_taken_0x3f6b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6B20u;
        // 0x3f6b24: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6b20) {
            ctx->pc = 0x3F6B3Cu;
            goto label_3f6b3c;
        }
    }
    ctx->pc = 0x3F6B28u;
    // 0x3f6b28: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x3f6b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f6b2c: 0x24e71c40  addiu       $a3, $a3, 0x1C40
    ctx->pc = 0x3f6b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7232));
    // 0x3f6b30: 0x26050098  addiu       $a1, $s0, 0x98
    ctx->pc = 0x3f6b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x3f6b34: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F6B34u;
    SET_GPR_U32(ctx, 31, 0x3F6B3Cu);
    ctx->pc = 0x3F6B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6B34u;
    // 0x3f6b38: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F6B34u, 0x3F6B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6B3Cu;
label_3f6b3c:
    // 0x3f6b3c: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3f6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
    // 0x3f6b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f6b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f6b44: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3f6b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
    // 0x3f6b48: 0xae030094  sw          $v1, 0x94($s0)
    ctx->pc = 0x3f6b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 3));
    // 0x3f6b4c: 0xae020104  sw          $v0, 0x104($s0)
    ctx->pc = 0x3f6b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 2));
    // 0x3f6b50: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3f6b50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6b54: 0xa2000108  sb          $zero, 0x108($s0)
    ctx->pc = 0x3f6b54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 264), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f6b58: 0xae000914  sw          $zero, 0x914($s0)
    ctx->pc = 0x3f6b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2324), GPR_U32(ctx, 0));
label_3f6b5c:
    // 0x3f6b5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f6b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f6b60: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3f6b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f6b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6B6Cu;
        // 0x3f6b70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6B74u;
    // 0x3f6b74: 0x0  nop
    ctx->pc = 0x3f6b74u;
    // NOP
}
