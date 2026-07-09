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

// Function: sub_002C9E00
// Address: 0x2c9e00 - 0x2c9f88
void sub_002C9E00_0x2c9e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9E00_0x2c9e00");
#endif

    switch (ctx->pc) {
        case 0x2c9e48u: goto label_2c9e48;
        case 0x2c9e58u: goto label_2c9e58;
        case 0x2c9e78u: goto label_2c9e78;
        case 0x2c9e8cu: goto label_2c9e8c;
        case 0x2c9ea0u: goto label_2c9ea0;
        case 0x2c9eb4u: goto label_2c9eb4;
        case 0x2c9ee4u: goto label_2c9ee4;
        case 0x2c9f04u: goto label_2c9f04;
        case 0x2c9f1cu: goto label_2c9f1c;
        case 0x2c9f30u: goto label_2c9f30;
        case 0x2c9f44u: goto label_2c9f44;
        case 0x2c9f58u: goto label_2c9f58;
        default: break;
    }

    ctx->pc = 0x2c9e00u;

    // 0x2c9e00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c9e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c9e04: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c9e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2c9e08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2c9e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2c9e0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c9e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e10: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2c9e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2c9e14: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2c9e14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e18: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2c9e18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e1c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c9e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2c9e20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c9e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c9e24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c9e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e28: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2c9e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2c9e2c: 0x26b418c4  addiu       $s4, $s5, 0x18C4
    ctx->pc = 0x2c9e2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 6340));
    // 0x2c9e30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c9e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2c9e34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c9e34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e38: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c9e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2c9e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c9e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c9e40: 0xc0b4650  jal         func_2D1940
    ctx->pc = 0x2C9E40u;
    SET_GPR_U32(ctx, 31, 0x2C9E48u);
    ctx->pc = 0x2C9E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E40u;
    // 0x2c9e44: 0x24170064  addiu       $s7, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1940u, 0x2C9E40u, 0x2C9E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E48u;
label_2c9e48:
    // 0x2c9e48: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2c9e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2c9e4c: 0x26a31d10  addiu       $v1, $s5, 0x1D10
    ctx->pc = 0x2c9e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 7440));
    // 0x2c9e50: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x2c9e50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x2c9e54: 0x2778818  mult        $s1, $s3, $s7
    ctx->pc = 0x2c9e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_2c9e58:
    // 0x2c9e58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e5c: 0x2406004d  addiu       $a2, $zero, 0x4D
    ctx->pc = 0x2c9e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2c9e60: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c9e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9e64: 0x26300348  addiu       $s0, $s1, 0x348
    ctx->pc = 0x2c9e64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
    // 0x2c9e68: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x2c9e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x2c9e6c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x2c9e6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x2c9e70: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9E70u;
    SET_GPR_U32(ctx, 31, 0x2C9E78u);
    ctx->pc = 0x2C9E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E70u;
    // 0x2c9e74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9E70u, 0x2C9E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E78u;
label_2c9e78:
    // 0x2c9e78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c9e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e80: 0x2406004d  addiu       $a2, $zero, 0x4D
    ctx->pc = 0x2c9e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2c9e84: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9E84u;
    SET_GPR_U32(ctx, 31, 0x2C9E8Cu);
    ctx->pc = 0x2C9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E84u;
    // 0x2c9e88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9E84u, 0x2C9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E8Cu;
label_2c9e8c:
    // 0x2c9e8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c9e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e94: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x2c9e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2c9e98: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9E98u;
    SET_GPR_U32(ctx, 31, 0x2C9EA0u);
    ctx->pc = 0x2C9E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E98u;
    // 0x2c9e9c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9E98u, 0x2C9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9EA0u;
label_2c9ea0:
    // 0x2c9ea0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c9ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ea8: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x2c9ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2c9eac: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9EACu;
    SET_GPR_U32(ctx, 31, 0x2C9EB4u);
    ctx->pc = 0x2C9EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9EACu;
    // 0x2c9eb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9EACu, 0x2C9EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9EB4u;
label_2c9eb4:
    // 0x2c9eb4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2c9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2c9eb8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2c9eb8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c9ebc: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x2c9ebcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2c9ec0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2C9EC0u;
    {
        const bool branch_taken_0x2c9ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9EC0u;
        // 0x2c9ec4: 0x2778818  mult        $s1, $s3, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9ec0) {
            ctx->pc = 0x2C9E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c9e58;
        }
    }
    ctx->pc = 0x2C9EC8u;
    // 0x2c9ec8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ecc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2c9eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ed0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c9ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ed4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2c9ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9ed8: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x2c9ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2c9edc: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2C9EDCu;
    SET_GPR_U32(ctx, 31, 0x2C9EE4u);
    ctx->pc = 0x2C9EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9EDCu;
    // 0x2c9ee0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2C9EDCu, 0x2C9EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9EE4u;
label_2c9ee4:
    // 0x2c9ee4: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x2c9ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c9ee8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2c9ee8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9eec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c9eecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ef0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2c9ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c9ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9efc: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2C9EFCu;
    SET_GPR_U32(ctx, 31, 0x2C9F04u);
    ctx->pc = 0x2C9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9EFCu;
    // 0x2c9f00: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2C9EFCu, 0x2C9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F04u;
label_2c9f04:
    // 0x2c9f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c9f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c9f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f10: 0x2406004d  addiu       $a2, $zero, 0x4D
    ctx->pc = 0x2c9f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2c9f14: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9F14u;
    SET_GPR_U32(ctx, 31, 0x2C9F1Cu);
    ctx->pc = 0x2C9F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F14u;
    // 0x2c9f18: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9F14u, 0x2C9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F1Cu;
label_2c9f1c:
    // 0x2c9f1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c9f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f24: 0x2406004d  addiu       $a2, $zero, 0x4D
    ctx->pc = 0x2c9f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2c9f28: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9F28u;
    SET_GPR_U32(ctx, 31, 0x2C9F30u);
    ctx->pc = 0x2C9F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F28u;
    // 0x2c9f2c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9F28u, 0x2C9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F30u;
label_2c9f30:
    // 0x2c9f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c9f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f38: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x2c9f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2c9f3c: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9F3Cu;
    SET_GPR_U32(ctx, 31, 0x2C9F44u);
    ctx->pc = 0x2C9F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F3Cu;
    // 0x2c9f40: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9F3Cu, 0x2C9F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F44u;
label_2c9f44:
    // 0x2c9f44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c9f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c9f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f4c: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x2c9f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2c9f50: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2C9F50u;
    SET_GPR_U32(ctx, 31, 0x2C9F58u);
    ctx->pc = 0x2C9F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F50u;
    // 0x2c9f54: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2C9F50u, 0x2C9F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F58u;
label_2c9f58:
    // 0x2c9f58: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c9f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c9f5c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c9f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c9f60: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c9f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c9f64: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c9f64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c9f68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c9f68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c9f6c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2c9f6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9f70: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2c9f70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9f74: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2c9f74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c9f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9F7Cu;
        // 0x2c9f80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9F84u;
    // 0x2c9f84: 0x0  nop
    ctx->pc = 0x2c9f84u;
    // NOP
}
