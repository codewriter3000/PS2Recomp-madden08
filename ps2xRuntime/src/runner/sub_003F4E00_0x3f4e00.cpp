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

// Function: sub_003F4E00
// Address: 0x3f4e00 - 0x3f4f00
void sub_003F4E00_0x3f4e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4E00_0x3f4e00");
#endif

    switch (ctx->pc) {
        case 0x3f4e2cu: goto label_3f4e2c;
        case 0x3f4e38u: goto label_3f4e38;
        case 0x3f4e44u: goto label_3f4e44;
        case 0x3f4e50u: goto label_3f4e50;
        case 0x3f4e90u: goto label_3f4e90;
        case 0x3f4e9cu: goto label_3f4e9c;
        case 0x3f4eacu: goto label_3f4eac;
        case 0x3f4eb4u: goto label_3f4eb4;
        case 0x3f4ec4u: goto label_3f4ec4;
        case 0x3f4ed4u: goto label_3f4ed4;
        case 0x3f4edcu: goto label_3f4edc;
        default: break;
    }

    ctx->pc = 0x3f4e00u;

    // 0x3f4e00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f4e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f4e04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f4e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f4e08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f4e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f4e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f4e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f4e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f4e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f4e18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3f4e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3f4e1c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3f4e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3f4e20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f4e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3f4e24: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4E24u;
    SET_GPR_U32(ctx, 31, 0x3F4E2Cu);
    ctx->pc = 0x3F4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4E24u;
    // 0x3f4e28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4E24u, 0x3F4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4E2Cu;
label_3f4e2c:
    // 0x3f4e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f4e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e30: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4E30u;
    SET_GPR_U32(ctx, 31, 0x3F4E38u);
    ctx->pc = 0x3F4E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4E30u;
    // 0x3f4e34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4E30u, 0x3F4E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4E38u;
label_3f4e38:
    // 0x3f4e38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f4e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e3c: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4E3Cu;
    SET_GPR_U32(ctx, 31, 0x3F4E44u);
    ctx->pc = 0x3F4E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4E3Cu;
    // 0x3f4e40: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4E3Cu, 0x3F4E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4E44u;
label_3f4e44:
    // 0x3f4e44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f4e44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e48: 0xc0fd09a  jal         func_3F4268
    ctx->pc = 0x3F4E48u;
    SET_GPR_U32(ctx, 31, 0x3F4E50u);
    ctx->pc = 0x3F4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4E48u;
    // 0x3f4e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4268u, 0x3F4E48u, 0x3F4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4E50u;
label_3f4e50:
    // 0x3f4e50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f4e50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e54: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f4e58: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F4E58u;
    {
        const bool branch_taken_0x3f4e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f4e58) {
            ctx->pc = 0x3F4E88u;
            goto label_3f4e88;
        }
    }
    ctx->pc = 0x3F4E60u;
    // 0x3f4e60: 0x9222018c  lbu         $v0, 0x18C($s1)
    ctx->pc = 0x3f4e60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 396)));
    // 0x3f4e64: 0xa2340194  sb          $s4, 0x194($s1)
    ctx->pc = 0x3f4e64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 404), (uint8_t)GPR_U32(ctx, 20));
    // 0x3f4e68: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x3f4e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3f4e6c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F4E6Cu;
    {
        const bool branch_taken_0x3f4e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4E6Cu;
        // 0x3f4e70: 0xa2330193  sb          $s3, 0x193($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 403), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4e6c) {
            ctx->pc = 0x3F4E78u;
            goto label_3f4e78;
        }
    }
    ctx->pc = 0x3F4E74u;
    // 0x3f4e74: 0xa2320192  sb          $s2, 0x192($s1)
    ctx->pc = 0x3f4e74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 402), (uint8_t)GPR_U32(ctx, 18));
label_3f4e78:
    // 0x3f4e78: 0x9222018c  lbu         $v0, 0x18C($s1)
    ctx->pc = 0x3f4e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 396)));
    // 0x3f4e7c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f4e7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f4e80: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F4E80u;
    {
        const bool branch_taken_0x3f4e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4e80) {
            ctx->pc = 0x3F4E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F4E80u;
            // 0x3f4e84: 0xa2230191  sb          $v1, 0x191($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 401), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F4E88u;
            goto label_3f4e88;
        }
    }
    ctx->pc = 0x3F4E88u;
label_3f4e88:
    // 0x3f4e88: 0xc0fd90c  jal         func_3F6430
    ctx->pc = 0x3F4E88u;
    SET_GPR_U32(ctx, 31, 0x3F4E90u);
    ctx->pc = 0x3F4E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4E88u;
    // 0x3f4e8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x3F4E88u, 0x3F4E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4E90u;
label_3f4e90:
    // 0x3f4e90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4e94: 0xc0fd94a  jal         func_3F6528
    ctx->pc = 0x3F4E94u;
    SET_GPR_U32(ctx, 31, 0x3F4E9Cu);
    ctx->pc = 0x3F4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4E94u;
    // 0x3f4e98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6528u, 0x3F4E94u, 0x3F4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4E9Cu;
label_3f4e9c:
    // 0x3f4e9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4ea0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3f4ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4ea4: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F4EA4u;
    SET_GPR_U32(ctx, 31, 0x3F4EACu);
    ctx->pc = 0x3F4EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4EA4u;
    // 0x3f4ea8: 0x26250178  addiu       $a1, $s1, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F4EA4u, 0x3F4EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4EACu;
label_3f4eac:
    // 0x3f4eac: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F4EACu;
    SET_GPR_U32(ctx, 31, 0x3F4EB4u);
    ctx->pc = 0x3F4EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4EACu;
    // 0x3f4eb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F4EACu, 0x3F4EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4EB4u;
label_3f4eb4:
    // 0x3f4eb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F4EB4u;
    {
        const bool branch_taken_0x3f4eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4eb4) {
            ctx->pc = 0x3F4ECCu;
            goto label_3f4ecc;
        }
    }
    ctx->pc = 0x3F4EBCu;
    // 0x3f4ebc: 0xc0fd1ac  jal         func_3F46B0
    ctx->pc = 0x3F4EBCu;
    SET_GPR_U32(ctx, 31, 0x3F4EC4u);
    ctx->pc = 0x3F4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4EBCu;
    // 0x3f4ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F46B0u, 0x3F4EBCu, 0x3F4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4EC4u;
label_3f4ec4:
    // 0x3f4ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F4EC4u;
    {
        const bool branch_taken_0x3f4ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f4ec4) {
            ctx->pc = 0x3F4ED4u;
            goto label_3f4ed4;
        }
    }
    ctx->pc = 0x3F4ECCu;
label_3f4ecc:
    // 0x3f4ecc: 0xc0fd19e  jal         func_3F4678
    ctx->pc = 0x3F4ECCu;
    SET_GPR_U32(ctx, 31, 0x3F4ED4u);
    ctx->pc = 0x3F4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4ECCu;
    // 0x3f4ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4678u, 0x3F4ECCu, 0x3F4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4ED4u;
label_3f4ed4:
    // 0x3f4ed4: 0xc0fd18a  jal         func_3F4628
    ctx->pc = 0x3F4ED4u;
    SET_GPR_U32(ctx, 31, 0x3F4EDCu);
    ctx->pc = 0x3F4ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4ED4u;
    // 0x3f4ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4628u, 0x3F4ED4u, 0x3F4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4EDCu;
label_3f4edc:
    // 0x3f4edc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f4edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f4ee0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f4ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f4ee4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f4ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f4ee8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3f4ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4eec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3f4eecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4ef0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f4ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f4ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4EF4u;
        // 0x3f4ef8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4EFCu;
    // 0x3f4efc: 0x0  nop
    ctx->pc = 0x3f4efcu;
    // NOP
}
