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

// Function: FUN_00722f00
// Address: 0x722f00 - 0x722fb8
void FUN_00722f00_0x722f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722f00_0x722f00");
#endif

    switch (ctx->pc) {
        case 0x722f14u: goto label_722f14;
        default: break;
    }

    ctx->pc = 0x722f00u;

    // 0x722f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722f04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x722f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x722f08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x722f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722f0c: 0xc178416  jal         func_5E1058
    ctx->pc = 0x722F0Cu;
    SET_GPR_U32(ctx, 31, 0x722F14u);
    ctx->pc = 0x722F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722F0Cu;
    // 0x722f10: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x722F0Cu, 0x722F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722F14u;
label_722f14:
    // 0x722f14: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x722f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722f18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x722f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x722f1c: 0x8c422c98  lw          $v0, 0x2C98($v0)
    ctx->pc = 0x722f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C98u));
    // 0x722f20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x722F20u;
    {
        const bool branch_taken_0x722f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x722F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722F20u;
        // 0x722f24: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722f20) {
            ctx->pc = 0x722F30u;
            goto label_722f30;
        }
    }
    ctx->pc = 0x722F28u;
    // 0x722f28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x722F28u;
    {
        const bool branch_taken_0x722f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x722F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722F28u;
        // 0x722f2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722f28) {
            ctx->pc = 0x722F48u;
            goto label_722f48;
        }
    }
    ctx->pc = 0x722F30u;
label_722f30:
    // 0x722f30: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x722f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x722f34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x722f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722f38: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x722f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x722f3c: 0x8c632c9c  lw          $v1, 0x2C9C($v1)
    ctx->pc = 0x722f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912C9Cu));
    // 0x722f40: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x722f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x722f44: 0x82400b  movn        $t0, $a0, $v0
    ctx->pc = 0x722f44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
label_722f48:
    // 0x722f48: 0x5000018  bltz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x722F48u;
    {
        const bool branch_taken_0x722f48 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x722F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722F48u;
        // 0x722f4c: 0x82880  sll         $a1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722f48) {
            ctx->pc = 0x722FACu;
            goto label_722fac;
        }
    }
    ctx->pc = 0x722F50u;
    // 0x722f50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x722f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x722f54: 0x24422c98  addiu       $v0, $v0, 0x2C98
    ctx->pc = 0x722f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11416));
    // 0x722f58: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x722f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x722f5c: 0x3a52021  addu        $a0, $sp, $a1
    ctx->pc = 0x722f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x722f60: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x722f60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x722f64: 0x24e72c90  addiu       $a3, $a3, 0x2C90
    ctx->pc = 0x722f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11408));
    // 0x722f68: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x722f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x722f6c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x722f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x722f70: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x722f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x722f74: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x722f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x722f78: 0x39020001  xori        $v0, $t0, 0x1
    ctx->pc = 0x722f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)1);
    // 0x722f7c: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x722f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x722f80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x722f80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x722f84: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x722f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x722f88: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x722f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722f8c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x722f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x722f90: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x722f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x722f94: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x722f94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x722f98: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x722f98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x722f9c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722fa0: 0xac262c98  sw          $a2, 0x2C98($at)
    ctx->pc = 0x722fa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x912C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C98u, _value); } while (0);
    // 0x722fa4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722fa8: 0xac232c9c  sw          $v1, 0x2C9C($at)
    ctx->pc = 0x722fa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912C9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C9Cu, _value); } while (0);
label_722fac:
    // 0x722fac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x722facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x722fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x722FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722FB0u;
        // 0x722fb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722FB8u;
}
