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

// Function: sub_00355E40
// Address: 0x355e40 - 0x355fa0
void sub_00355E40_0x355e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00355E40_0x355e40");
#endif

    switch (ctx->pc) {
        case 0x355e40u: goto label_355e40;
        case 0x355e44u: goto label_355e44;
        case 0x355e48u: goto label_355e48;
        case 0x355e4cu: goto label_355e4c;
        case 0x355e50u: goto label_355e50;
        case 0x355e54u: goto label_355e54;
        case 0x355e58u: goto label_355e58;
        case 0x355e5cu: goto label_355e5c;
        case 0x355e60u: goto label_355e60;
        case 0x355e64u: goto label_355e64;
        case 0x355e68u: goto label_355e68;
        case 0x355e6cu: goto label_355e6c;
        case 0x355e70u: goto label_355e70;
        case 0x355e74u: goto label_355e74;
        case 0x355e78u: goto label_355e78;
        case 0x355e7cu: goto label_355e7c;
        case 0x355e80u: goto label_355e80;
        case 0x355e84u: goto label_355e84;
        case 0x355e88u: goto label_355e88;
        case 0x355e8cu: goto label_355e8c;
        case 0x355e90u: goto label_355e90;
        case 0x355e94u: goto label_355e94;
        case 0x355e98u: goto label_355e98;
        case 0x355e9cu: goto label_355e9c;
        case 0x355ea0u: goto label_355ea0;
        case 0x355ea4u: goto label_355ea4;
        case 0x355ea8u: goto label_355ea8;
        case 0x355eacu: goto label_355eac;
        case 0x355eb0u: goto label_355eb0;
        case 0x355eb4u: goto label_355eb4;
        case 0x355eb8u: goto label_355eb8;
        case 0x355ebcu: goto label_355ebc;
        case 0x355ec0u: goto label_355ec0;
        case 0x355ec4u: goto label_355ec4;
        case 0x355ec8u: goto label_355ec8;
        case 0x355eccu: goto label_355ecc;
        case 0x355ed0u: goto label_355ed0;
        case 0x355ed4u: goto label_355ed4;
        case 0x355ed8u: goto label_355ed8;
        case 0x355edcu: goto label_355edc;
        case 0x355ee0u: goto label_355ee0;
        case 0x355ee4u: goto label_355ee4;
        case 0x355ee8u: goto label_355ee8;
        case 0x355eecu: goto label_355eec;
        case 0x355ef0u: goto label_355ef0;
        case 0x355ef4u: goto label_355ef4;
        case 0x355ef8u: goto label_355ef8;
        case 0x355efcu: goto label_355efc;
        case 0x355f00u: goto label_355f00;
        case 0x355f04u: goto label_355f04;
        case 0x355f08u: goto label_355f08;
        case 0x355f0cu: goto label_355f0c;
        case 0x355f10u: goto label_355f10;
        case 0x355f14u: goto label_355f14;
        case 0x355f18u: goto label_355f18;
        case 0x355f1cu: goto label_355f1c;
        case 0x355f20u: goto label_355f20;
        case 0x355f24u: goto label_355f24;
        case 0x355f28u: goto label_355f28;
        case 0x355f2cu: goto label_355f2c;
        case 0x355f30u: goto label_355f30;
        case 0x355f34u: goto label_355f34;
        case 0x355f38u: goto label_355f38;
        case 0x355f3cu: goto label_355f3c;
        case 0x355f40u: goto label_355f40;
        case 0x355f44u: goto label_355f44;
        case 0x355f48u: goto label_355f48;
        case 0x355f4cu: goto label_355f4c;
        case 0x355f50u: goto label_355f50;
        case 0x355f54u: goto label_355f54;
        case 0x355f58u: goto label_355f58;
        case 0x355f5cu: goto label_355f5c;
        case 0x355f60u: goto label_355f60;
        case 0x355f64u: goto label_355f64;
        case 0x355f68u: goto label_355f68;
        case 0x355f6cu: goto label_355f6c;
        case 0x355f70u: goto label_355f70;
        case 0x355f74u: goto label_355f74;
        case 0x355f78u: goto label_355f78;
        case 0x355f7cu: goto label_355f7c;
        case 0x355f80u: goto label_355f80;
        case 0x355f84u: goto label_355f84;
        case 0x355f88u: goto label_355f88;
        case 0x355f8cu: goto label_355f8c;
        case 0x355f90u: goto label_355f90;
        case 0x355f94u: goto label_355f94;
        case 0x355f98u: goto label_355f98;
        case 0x355f9cu: goto label_355f9c;
        default: break;
    }

    ctx->pc = 0x355e40u;

label_355e40:
    // 0x355e40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_355e44:
    // 0x355e44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x355e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_355e48:
    // 0x355e48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x355e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355e4c:
    // 0x355e4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x355e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_355e50:
    // 0x355e50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x355e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_355e54:
    // 0x355e54: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x355e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_355e58:
    // 0x355e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355e5c:
    // 0x355e5c: 0xc1196ec  jal         func_465BB0
label_355e60:
    if (ctx->pc == 0x355E60u) {
        ctx->pc = 0x355E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E5Cu;
        // 0x355e60: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E64u;
        goto label_355e64;
    }
    ctx->pc = 0x355E5Cu;
    SET_GPR_U32(ctx, 31, 0x355E64u);
    ctx->pc = 0x355E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355E5Cu;
    // 0x355e60: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x355E5Cu, 0x355E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355E64u;
label_355e64:
    // 0x355e64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355e68:
    // 0x355e68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355e6c:
    // 0x355e6c: 0x24639050  addiu       $v1, $v1, -0x6FB0
    ctx->pc = 0x355e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938704));
label_355e70:
    // 0x355e70: 0x24429080  addiu       $v0, $v0, -0x6F80
    ctx->pc = 0x355e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938752));
label_355e74:
    // 0x355e74: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x355e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_355e78:
    // 0x355e78: 0x3c056d65  lui         $a1, 0x6D65
    ctx->pc = 0x355e78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28005 << 16));
label_355e7c:
    // 0x355e7c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x355e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_355e80:
    // 0x355e80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x355e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355e84:
    // 0x355e84: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x355e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_355e88:
    // 0x355e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x355e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355e8c:
    // 0x355e8c: 0xc119724  jal         func_465C90
label_355e90:
    if (ctx->pc == 0x355E90u) {
        ctx->pc = 0x355E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E8Cu;
        // 0x355e90: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E94u;
        goto label_355e94;
    }
    ctx->pc = 0x355E8Cu;
    SET_GPR_U32(ctx, 31, 0x355E94u);
    ctx->pc = 0x355E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355E8Cu;
    // 0x355e90: 0x34a57367  ori         $a1, $a1, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x355E8Cu, 0x355E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355E94u;
label_355e94:
    // 0x355e94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x355e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355e98:
    // 0x355e98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355e9c:
    // 0x355e9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355ea0:
    // 0x355ea0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355ea4:
    // 0x355ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355ea8:
    // 0x355ea8: 0x3e00008  jr          $ra
label_355eac:
    if (ctx->pc == 0x355EACu) {
        ctx->pc = 0x355EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EA8u;
        // 0x355eac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355EB0u;
        goto label_355eb0;
    }
    ctx->pc = 0x355EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EA8u;
        // 0x355eac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355EB0u;
label_355eb0:
    // 0x355eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355eb4:
    // 0x355eb4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355eb8:
    // 0x355eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355ebc:
    // 0x355ebc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355ec0:
    // 0x355ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_355ec4:
    // 0x355ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355ec8:
    // 0x355ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355ecc:
    // 0x355ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x355eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355ed0:
    // 0x355ed0: 0x24429050  addiu       $v0, $v0, -0x6FB0
    ctx->pc = 0x355ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938704));
label_355ed4:
    // 0x355ed4: 0x24639080  addiu       $v1, $v1, -0x6F80
    ctx->pc = 0x355ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938752));
label_355ed8:
    // 0x355ed8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_355edc:
    // 0x355edc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x355edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_355ee0:
    // 0x355ee0: 0xc119704  jal         func_465C10
label_355ee4:
    if (ctx->pc == 0x355EE4u) {
        ctx->pc = 0x355EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EE0u;
        // 0x355ee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355EE8u;
        goto label_355ee8;
    }
    ctx->pc = 0x355EE0u;
    SET_GPR_U32(ctx, 31, 0x355EE8u);
    ctx->pc = 0x355EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355EE0u;
    // 0x355ee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x355EE0u, 0x355EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355EE8u;
label_355ee8:
    // 0x355ee8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_355eec:
    // 0x355eec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_355ef0:
    if (ctx->pc == 0x355EF0u) {
        ctx->pc = 0x355EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EECu;
        // 0x355ef0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355EF4u;
        goto label_355ef4;
    }
    ctx->pc = 0x355EECu;
    {
        const bool branch_taken_0x355eec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x355EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EECu;
        // 0x355ef0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355eec) {
            ctx->pc = 0x355F00u;
            goto label_355f00;
        }
    }
    ctx->pc = 0x355EF4u;
label_355ef4:
    // 0x355ef4: 0xc115cfa  jal         func_4573E8
label_355ef8:
    if (ctx->pc == 0x355EF8u) {
        ctx->pc = 0x355EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EF4u;
        // 0x355ef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355EFCu;
        goto label_355efc;
    }
    ctx->pc = 0x355EF4u;
    SET_GPR_U32(ctx, 31, 0x355EFCu);
    ctx->pc = 0x355EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355EF4u;
    // 0x355ef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355EF4u, 0x355EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355EFCu;
label_355efc:
    // 0x355efc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355f00:
    // 0x355f00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355f04:
    // 0x355f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355f08:
    // 0x355f08: 0x3e00008  jr          $ra
label_355f0c:
    if (ctx->pc == 0x355F0Cu) {
        ctx->pc = 0x355F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F08u;
        // 0x355f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F10u;
        goto label_355f10;
    }
    ctx->pc = 0x355F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F08u;
        // 0x355f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355F10u;
label_355f10:
    // 0x355f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355f14:
    // 0x355f14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355f18:
    // 0x355f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355f1c:
    // 0x355f1c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355f20:
    // 0x355f20: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355f24:
    // 0x355f24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355f28:
    // 0x355f28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355f2c:
    // 0x355f2c: 0x60f809  jalr        $v1
label_355f30:
    if (ctx->pc == 0x355F30u) {
        ctx->pc = 0x355F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F2Cu;
        // 0x355f30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F34u;
        goto label_355f34;
    }
    ctx->pc = 0x355F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355F34u);
        ctx->pc = 0x355F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F2Cu;
        // 0x355f30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F2Cu, 0x355F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355F34u;
label_355f34:
    // 0x355f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355f38:
    // 0x355f38: 0x3e00008  jr          $ra
label_355f3c:
    if (ctx->pc == 0x355F3Cu) {
        ctx->pc = 0x355F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F38u;
        // 0x355f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F40u;
        goto label_355f40;
    }
    ctx->pc = 0x355F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F38u;
        // 0x355f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355F40u;
label_355f40:
    // 0x355f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355f44:
    // 0x355f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355f48:
    // 0x355f48: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x355f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_355f4c:
    // 0x355f4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_355f50:
    if (ctx->pc == 0x355F50u) {
        ctx->pc = 0x355F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F4Cu;
        // 0x355f50: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F54u;
        goto label_355f54;
    }
    ctx->pc = 0x355F4Cu;
    {
        const bool branch_taken_0x355f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x355f4c) {
            ctx->pc = 0x355F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355F4Cu;
            // 0x355f50: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355F74u;
            goto label_355f74;
        }
    }
    ctx->pc = 0x355F54u;
label_355f54:
    // 0x355f54: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x355f54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355f58:
    // 0x355f58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x355f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_355f5c:
    // 0x355f5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355f60:
    // 0x355f60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355f64:
    // 0x355f64: 0x60f809  jalr        $v1
label_355f68:
    if (ctx->pc == 0x355F68u) {
        ctx->pc = 0x355F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F64u;
        // 0x355f68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F6Cu;
        goto label_355f6c;
    }
    ctx->pc = 0x355F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355F6Cu);
        ctx->pc = 0x355F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F64u;
        // 0x355f68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F64u, 0x355F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355F6Cu;
label_355f6c:
    // 0x355f6c: 0x10000008  b           . + 4 + (0x8 << 2)
label_355f70:
    if (ctx->pc == 0x355F70u) {
        ctx->pc = 0x355F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F6Cu;
        // 0x355f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F74u;
        goto label_355f74;
    }
    ctx->pc = 0x355F6Cu;
    {
        const bool branch_taken_0x355f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F6Cu;
        // 0x355f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355f6c) {
            ctx->pc = 0x355F90u;
            goto label_355f90;
        }
    }
    ctx->pc = 0x355F74u;
label_355f74:
    // 0x355f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355f78:
    // 0x355f78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355f7c:
    // 0x355f7c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355f80:
    // 0x355f80: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355f84:
    // 0x355f84: 0x60f809  jalr        $v1
label_355f88:
    if (ctx->pc == 0x355F88u) {
        ctx->pc = 0x355F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F84u;
        // 0x355f88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F8Cu;
        goto label_355f8c;
    }
    ctx->pc = 0x355F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355F8Cu);
        ctx->pc = 0x355F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F84u;
        // 0x355f88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F84u, 0x355F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355F8Cu;
label_355f8c:
    // 0x355f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355f90:
    // 0x355f90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x355f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355f94:
    // 0x355f94: 0x3e00008  jr          $ra
label_355f98:
    if (ctx->pc == 0x355F98u) {
        ctx->pc = 0x355F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F94u;
        // 0x355f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355F9Cu;
        goto label_355f9c;
    }
    ctx->pc = 0x355F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F94u;
        // 0x355f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355F9Cu;
label_355f9c:
    // 0x355f9c: 0x0  nop
    ctx->pc = 0x355f9cu;
    // NOP
}
