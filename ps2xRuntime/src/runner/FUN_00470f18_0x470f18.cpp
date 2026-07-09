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

// Function: FUN_00470f18
// Address: 0x470f18 - 0x471008
void FUN_00470f18_0x470f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470f18_0x470f18");
#endif

    switch (ctx->pc) {
        case 0x470f48u: goto label_470f48;
        case 0x470f60u: goto label_470f60;
        case 0x470f88u: goto label_470f88;
        default: break;
    }

    ctx->pc = 0x470f18u;

    // 0x470f18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x470f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x470f1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x470f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x470f20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x470f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x470f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x470f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470f28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x470f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x470f2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x470f2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470f30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x470f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x470f34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x470f34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470f38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x470f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x470f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x470f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x470f40: 0xc11c366  jal         func_470D98
    ctx->pc = 0x470F40u;
    SET_GPR_U32(ctx, 31, 0x470F48u);
    ctx->pc = 0x470F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470F40u;
    // 0x470f44: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x470F40u, 0x470F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470F48u;
label_470f48:
    // 0x470f48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x470f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470f4c: 0x12340026  beq         $s1, $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x470F4Cu;
    {
        const bool branch_taken_0x470f4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x470F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470F4Cu;
        // 0x470f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470f4c) {
            ctx->pc = 0x470FE8u;
            goto label_470fe8;
        }
    }
    ctx->pc = 0x470F54u;
    // 0x470f54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x470f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470f58: 0xc11c37a  jal         func_470DE8
    ctx->pc = 0x470F58u;
    SET_GPR_U32(ctx, 31, 0x470F60u);
    ctx->pc = 0x470F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470F58u;
    // 0x470f5c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470DE8u, 0x470F58u, 0x470F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470F60u;
label_470f60:
    // 0x470f60: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x470f60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470f64: 0x11140020  beq         $t0, $s4, . + 4 + (0x20 << 2)
    ctx->pc = 0x470F64u;
    {
        const bool branch_taken_0x470f64 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 20));
        ctx->pc = 0x470F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470F64u;
        // 0x470f68: 0x2d020002  sltiu       $v0, $t0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x470f64) {
            ctx->pc = 0x470FE8u;
            goto label_470fe8;
        }
    }
    ctx->pc = 0x470F6Cu;
    // 0x470f6c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x470F6Cu;
    {
        const bool branch_taken_0x470f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x470F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470F6Cu;
        // 0x470f70: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470f6c) {
            ctx->pc = 0x470FC8u;
            goto label_470fc8;
        }
    }
    ctx->pc = 0x470F74u;
    // 0x470f74: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x470f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470f78: 0x2224818  mult        $t1, $s1, $v0
    ctx->pc = 0x470f78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x470f7c: 0x246a361c  addiu       $t2, $v1, 0x361C
    ctx->pc = 0x470f7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 13852));
    // 0x470f80: 0x254b0004  addiu       $t3, $t2, 0x4
    ctx->pc = 0x470f80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x470f84: 0x0  nop
    ctx->pc = 0x470f84u;
    // NOP
label_470f88:
    // 0x470f88: 0x25060001  addiu       $a2, $t0, 0x1
    ctx->pc = 0x470f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x470f8c: 0x820c0  sll         $a0, $t0, 3
    ctx->pc = 0x470f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x470f90: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x470f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x470f94: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x470f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x470f98: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x470f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x470f9c: 0x8a3821  addu        $a3, $a0, $t2
    ctx->pc = 0x470f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x470fa0: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x470fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x470fa4: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x470fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x470fa8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x470fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x470fac: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x470facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x470fb0: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x470fb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x470fb4: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x470fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x470fb8: 0x2d060002  sltiu       $a2, $t0, 0x2
    ctx->pc = 0x470fb8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x470fbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x470fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x470fc0: 0x14c0fff1  bnez        $a2, . + 4 + (-0xF << 2)
    ctx->pc = 0x470FC0u;
    {
        const bool branch_taken_0x470fc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x470FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470FC0u;
        // 0x470fc4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470fc0) {
            ctx->pc = 0x470F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470f88;
        }
    }
    ctx->pc = 0x470FC8u;
label_470fc8:
    // 0x470fc8: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x470fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470fcc: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x470fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470fd0: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x470fd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x470fd4: 0x24633600  addiu       $v1, $v1, 0x3600
    ctx->pc = 0x470fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13824));
    // 0x470fd8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x470fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x470fdc: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x470fdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x470fe0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x470fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x470fe4: 0xa0820018  sb          $v0, 0x18($a0)
    ctx->pc = 0x470fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 2));
label_470fe8:
    // 0x470fe8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x470fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x470fec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x470fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x470ff0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x470ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x470ff4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x470ff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470ff8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x470ff8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471000: 0x3e00008  jr          $ra
    ctx->pc = 0x471000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471000u;
        // 0x471004: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471008u;
}
