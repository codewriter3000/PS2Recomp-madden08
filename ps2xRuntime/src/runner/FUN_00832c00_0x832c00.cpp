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

// Function: FUN_00832c00
// Address: 0x832c00 - 0x832c88
void FUN_00832c00_0x832c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832c00_0x832c00");
#endif

    switch (ctx->pc) {
        case 0x832c5cu: goto label_832c5c;
        case 0x832c7cu: goto label_832c7c;
        default: break;
    }

    ctx->pc = 0x832c00u;

    // 0x832c00: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x832c00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x832c04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x832c04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x832c08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x832c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832c0c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x832c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x832c10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x832c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x832c14: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x832c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x832c18: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x832c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x832c1c: 0x34420fda  ori         $v0, $v0, 0xFDA
    ctx->pc = 0x832c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4058);
    // 0x832c20: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x832c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x832c24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x832C24u;
    {
        const bool branch_taken_0x832c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832C24u;
        // 0x832c28: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832c24) {
            ctx->pc = 0x832C38u;
            goto label_832c38;
        }
    }
    ctx->pc = 0x832C2Cu;
    // 0x832c2c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x832c2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x832c30: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x832C30u;
    {
        const bool branch_taken_0x832c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832C30u;
        // 0x832c34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832c30) {
            ctx->pc = 0x832C74u;
            goto label_832c74;
        }
    }
    ctx->pc = 0x832C38u;
label_832c38:
    // 0x832c38: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x832c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x832c3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x832c40: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x832c40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x832c44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x832C44u;
    {
        const bool branch_taken_0x832c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832c44) {
            ctx->pc = 0x832C54u;
            goto label_832c54;
        }
    }
    ctx->pc = 0x832C4Cu;
    // 0x832c4c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x832C4Cu;
    {
        const bool branch_taken_0x832c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832C4Cu;
        // 0x832c50: 0x460c6001  sub.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832c4c) {
            ctx->pc = 0x832C7Cu;
            goto label_832c7c;
        }
    }
    ctx->pc = 0x832C54u;
label_832c54:
    // 0x832c54: 0xc20d3f0  jal         func_834FC0
    ctx->pc = 0x832C54u;
    SET_GPR_U32(ctx, 31, 0x832C5Cu);
    ctx->pc = 0x832C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832C54u;
    // 0x832c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x834FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834FC0u, 0x832C54u, 0x832C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832C5Cu;
label_832c5c:
    // 0x832c5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x832c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x832c60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x832c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832c64: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x832c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x832c68: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x832c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x832c6c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x832c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x832c70: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x832c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_832c74:
    // 0x832c74: 0xc20d7d4  jal         func_835F50
    ctx->pc = 0x832C74u;
    SET_GPR_U32(ctx, 31, 0x832C7Cu);
    ctx->pc = 0x835F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x835F50u, 0x832C74u, 0x832C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832C7Cu;
label_832c7c:
    // 0x832c7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x832c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x832c80: 0x3e00008  jr          $ra
    ctx->pc = 0x832C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832C80u;
        // 0x832c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832C88u;
}
