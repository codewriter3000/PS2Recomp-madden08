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

// Function: FUN_004faed0
// Address: 0x4faed0 - 0x4faf90
void FUN_004faed0_0x4faed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004faed0_0x4faed0");
#endif

    switch (ctx->pc) {
        case 0x4faef8u: goto label_4faef8;
        case 0x4faf1cu: goto label_4faf1c;
        case 0x4faf54u: goto label_4faf54;
        case 0x4faf74u: goto label_4faf74;
        default: break;
    }

    ctx->pc = 0x4faed0u;

    // 0x4faed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4faed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4faed4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4faed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4faed8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4faed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4faedc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4faedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faee0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4faee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4faee4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4faee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4faee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4faeec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4faeecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faef0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4FAEF0u;
    SET_GPR_U32(ctx, 31, 0x4FAEF8u);
    ctx->pc = 0x4FAEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAEF0u;
    // 0x4faef4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4FAEF0u, 0x4FAEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAEF8u;
label_4faef8:
    // 0x4faef8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4faef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4faefc: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4faefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4faf00: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FAF00u;
    {
        const bool branch_taken_0x4faf00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4faf00) {
            ctx->pc = 0x4FAF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FAF00u;
            // 0x4faf04: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FAF24u;
            goto label_4faf24;
        }
    }
    ctx->pc = 0x4FAF08u;
    // 0x4faf08: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4faf08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4faf0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4faf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faf10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4faf10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4faf14: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4FAF14u;
    SET_GPR_U32(ctx, 31, 0x4FAF1Cu);
    ctx->pc = 0x4FAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAF14u;
    // 0x4faf18: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4FAF14u, 0x4FAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAF1Cu;
label_4faf1c:
    // 0x4faf1c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4FAF1Cu;
    {
        const bool branch_taken_0x4faf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAF1Cu;
        // 0x4faf20: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4faf1c) {
            ctx->pc = 0x4FAF78u;
            goto label_4faf78;
        }
    }
    ctx->pc = 0x4FAF24u;
label_4faf24:
    // 0x4faf24: 0x3c013ffe  lui         $at, 0x3FFE
    ctx->pc = 0x4faf24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16382 << 16));
    // 0x4faf28: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x4faf28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x4faf2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4faf2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4faf30: 0x0  nop
    ctx->pc = 0x4faf30u;
    // NOP
    // 0x4faf34: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4faf34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4faf38: 0x0  nop
    ctx->pc = 0x4faf38u;
    // NOP
    // 0x4faf3c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4FAF3Cu;
    {
        const bool branch_taken_0x4faf3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAF3Cu;
        // 0x4faf40: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4faf3c) {
            ctx->pc = 0x4FAF74u;
            goto label_4faf74;
        }
    }
    ctx->pc = 0x4FAF44u;
    // 0x4faf44: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FAF44u;
    {
        const bool branch_taken_0x4faf44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAF44u;
        // 0x4faf48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4faf44) {
            ctx->pc = 0x4FAF78u;
            goto label_4faf78;
        }
    }
    ctx->pc = 0x4FAF4Cu;
    // 0x4faf4c: 0xc12d43c  jal         func_4B50F0
    ctx->pc = 0x4FAF4Cu;
    SET_GPR_U32(ctx, 31, 0x4FAF54u);
    ctx->pc = 0x4FAF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAF4Cu;
    // 0x4faf50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B50F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B50F0u, 0x4FAF4Cu, 0x4FAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAF54u;
label_4faf54:
    // 0x4faf54: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4faf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4faf58: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FAF58u;
    {
        const bool branch_taken_0x4faf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAF58u;
        // 0x4faf5c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4faf58) {
            ctx->pc = 0x4FAF78u;
            goto label_4faf78;
        }
    }
    ctx->pc = 0x4FAF60u;
    // 0x4faf60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4faf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faf64: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4faf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4faf68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4faf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faf6c: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4FAF6Cu;
    SET_GPR_U32(ctx, 31, 0x4FAF74u);
    ctx->pc = 0x4FAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAF6Cu;
    // 0x4faf70: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4FAF6Cu, 0x4FAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAF74u;
label_4faf74:
    // 0x4faf74: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4faf74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4faf78:
    // 0x4faf78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4faf78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4faf7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4faf7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4faf80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4faf80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4faf84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4faf84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4faf88: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAF88u;
        // 0x4faf8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAF90u;
}
