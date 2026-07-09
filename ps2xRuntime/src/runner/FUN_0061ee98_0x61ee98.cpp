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

// Function: FUN_0061ee98
// Address: 0x61ee98 - 0x61f0d8
void FUN_0061ee98_0x61ee98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061ee98_0x61ee98");
#endif

    switch (ctx->pc) {
        case 0x61ef8cu: goto label_61ef8c;
        case 0x61efa8u: goto label_61efa8;
        case 0x61efc4u: goto label_61efc4;
        case 0x61efe0u: goto label_61efe0;
        case 0x61f018u: goto label_61f018;
        case 0x61f034u: goto label_61f034;
        case 0x61f050u: goto label_61f050;
        case 0x61f06cu: goto label_61f06c;
        case 0x61f08cu: goto label_61f08c;
        case 0x61f0a8u: goto label_61f0a8;
        default: break;
    }

    ctx->pc = 0x61ee98u;

    // 0x61ee98: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x61ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x61ee9c: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x61ee9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x61eea0: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x61eea0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x61eea4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x61eea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x61eea8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x61eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x61eeac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61eeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eeb0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x61eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x61eeb4: 0x26110c10  addiu       $s1, $s0, 0xC10
    ctx->pc = 0x61eeb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3088));
    // 0x61eeb8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x61eeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x61eebc: 0x24121200  addiu       $s2, $zero, 0x1200
    ctx->pc = 0x61eebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x61eec0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x61eec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x61eec4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x61eec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eec8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x61eec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x61eecc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x61eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x61eed0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x61eed0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eed4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x61eed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x61eed8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x61eed8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eedc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x61eedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x61eee0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x61eee0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61eee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61eee8: 0x1810  mfhi        $v1
    ctx->pc = 0x61eee8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x61eeec: 0xa012  mflo        $s4
    ctx->pc = 0x61eeecu;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x61eef0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x61eef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x61eef4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61EEF4u;
    {
        const bool branch_taken_0x61eef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61eef4) {
            ctx->pc = 0x61EEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61EEF4u;
            // 0x61eef8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61EEFCu;
            goto label_61eefc;
        }
    }
    ctx->pc = 0x61EEFCu;
label_61eefc:
    // 0x61eefc: 0x2e620007  sltiu       $v0, $s3, 0x7
    ctx->pc = 0x61eefcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x61ef00: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x61EF00u;
    {
        const bool branch_taken_0x61ef00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EF00u;
        // 0x61ef04: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ef00) {
            ctx->pc = 0x61EF68u;
            goto label_61ef68;
        }
    }
    ctx->pc = 0x61EF08u;
    // 0x61ef08: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x61ef08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x61ef0c: 0x244213c0  addiu       $v0, $v0, 0x13C0
    ctx->pc = 0x61ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5056));
    // 0x61ef10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61ef14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61ef14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61ef18: 0x800008  jr          $a0
    ctx->pc = 0x61EF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61EF20u: goto label_61ef20;
            case 0x61EF30u: goto label_61ef30;
            case 0x61EF40u: goto label_61ef40;
            case 0x61EF4Cu: goto label_61ef4c;
            case 0x61EF5Cu: goto label_61ef5c;
            case 0x61EF68u: goto label_61ef68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61EF18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61EF20u;
label_61ef20:
    // 0x61ef20: 0x24121800  addiu       $s2, $zero, 0x1800
    ctx->pc = 0x61ef20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x61ef24: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x61ef24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ef28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x61EF28u;
    {
        const bool branch_taken_0x61ef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EF28u;
        // 0x61ef2c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ef28) {
            ctx->pc = 0x61EF68u;
            goto label_61ef68;
        }
    }
    ctx->pc = 0x61EF30u;
label_61ef30:
    // 0x61ef30: 0x24121200  addiu       $s2, $zero, 0x1200
    ctx->pc = 0x61ef30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x61ef34: 0x2416fc00  addiu       $s6, $zero, -0x400
    ctx->pc = 0x61ef34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x61ef38: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x61EF38u;
    {
        const bool branch_taken_0x61ef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EF38u;
        // 0x61ef3c: 0x24170400  addiu       $s7, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ef38) {
            ctx->pc = 0x61EF68u;
            goto label_61ef68;
        }
    }
    ctx->pc = 0x61EF40u;
label_61ef40:
    // 0x61ef40: 0x24121200  addiu       $s2, $zero, 0x1200
    ctx->pc = 0x61ef40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x61ef44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61EF44u;
    {
        const bool branch_taken_0x61ef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EF44u;
        // 0x61ef48: 0x2416ff00  addiu       $s6, $zero, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ef44) {
            ctx->pc = 0x61EF64u;
            goto label_61ef64;
        }
    }
    ctx->pc = 0x61EF4Cu;
label_61ef4c:
    // 0x61ef4c: 0x24121200  addiu       $s2, $zero, 0x1200
    ctx->pc = 0x61ef4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x61ef50: 0x24160c00  addiu       $s6, $zero, 0xC00
    ctx->pc = 0x61ef50u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x61ef54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61EF54u;
    {
        const bool branch_taken_0x61ef54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EF54u;
        // 0x61ef58: 0x2417f001  addiu       $s7, $zero, -0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963201));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ef54) {
            ctx->pc = 0x61EF68u;
            goto label_61ef68;
        }
    }
    ctx->pc = 0x61EF5Cu;
label_61ef5c:
    // 0x61ef5c: 0x24121200  addiu       $s2, $zero, 0x1200
    ctx->pc = 0x61ef5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x61ef60: 0x24160400  addiu       $s6, $zero, 0x400
    ctx->pc = 0x61ef60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_61ef64:
    // 0x61ef64: 0x2417fc00  addiu       $s7, $zero, -0x400
    ctx->pc = 0x61ef64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
label_61ef68:
    // 0x61ef68: 0x26100c58  addiu       $s0, $s0, 0xC58
    ctx->pc = 0x61ef68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3160));
    // 0x61ef6c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x61ef6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ef70: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x61ef70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x61ef74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61ef74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ef78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61ef78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ef7c: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x61ef7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x61ef80: 0x3508fff8  ori         $t0, $t0, 0xFFF8
    ctx->pc = 0x61ef80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65528);
    // 0x61ef84: 0xc187b82  jal         func_61EE08
    ctx->pc = 0x61EF84u;
    SET_GPR_U32(ctx, 31, 0x61EF8Cu);
    ctx->pc = 0x61EF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EF84u;
    // 0x61ef88: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61EE08u, 0x61EF84u, 0x61EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EF8Cu;
label_61ef8c:
    // 0x61ef8c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x61ef8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x61ef90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61ef90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ef94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61ef94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ef98: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x61ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x61ef9c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x61ef9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efa0: 0xc187b82  jal         func_61EE08
    ctx->pc = 0x61EFA0u;
    SET_GPR_U32(ctx, 31, 0x61EFA8u);
    ctx->pc = 0x61EFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EFA0u;
    // 0x61efa4: 0x3508fff8  ori         $t0, $t0, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61EE08u, 0x61EFA0u, 0x61EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EFA8u;
label_61efa8:
    // 0x61efa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61efa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efac: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x61efacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x61efb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61efb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efb4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x61efb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efb8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x61efb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efbc: 0xc205090  jal         func_814240
    ctx->pc = 0x61EFBCu;
    SET_GPR_U32(ctx, 31, 0x61EFC4u);
    ctx->pc = 0x61EFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EFBCu;
    // 0x61efc0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x61EFBCu, 0x61EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EFC4u;
label_61efc4:
    // 0x61efc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61efc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efc8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x61efc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x61efcc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61efccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efd0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x61efd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efd4: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x61efd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61efd8: 0xc205090  jal         func_814240
    ctx->pc = 0x61EFD8u;
    SET_GPR_U32(ctx, 31, 0x61EFE0u);
    ctx->pc = 0x61EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EFD8u;
    // 0x61efdc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x61EFD8u, 0x61EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EFE0u;
label_61efe0:
    // 0x61efe0: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x61EFE0u;
    {
        const bool branch_taken_0x61efe0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EFE0u;
        // 0x61efe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61efe0) {
            ctx->pc = 0x61EFFCu;
            goto label_61effc;
        }
    }
    ctx->pc = 0x61EFE8u;
    // 0x61efe8: 0x17c20005  bne         $fp, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61EFE8u;
    {
        const bool branch_taken_0x61efe8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x61EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EFE8u;
        // 0x61efec: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61efe8) {
            ctx->pc = 0x61F000u;
            goto label_61f000;
        }
    }
    ctx->pc = 0x61EFF0u;
    // 0x61eff0: 0x24121200  addiu       $s2, $zero, 0x1200
    ctx->pc = 0x61eff0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x61eff4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x61eff4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61eff8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x61eff8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61effc:
    // 0x61effc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x61effcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_61f000:
    // 0x61f000: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x61f000u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x61f004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61f004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f008: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x61f008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f00c: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x61f00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x61f010: 0xc187b82  jal         func_61EE08
    ctx->pc = 0x61F010u;
    SET_GPR_U32(ctx, 31, 0x61F018u);
    ctx->pc = 0x61F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F010u;
    // 0x61f014: 0x3508fff8  ori         $t0, $t0, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61EE08u, 0x61F010u, 0x61F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F018u;
label_61f018:
    // 0x61f018: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x61f018u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x61f01c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x61f01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61f020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f024: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x61f024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x61f028: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x61f028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f02c: 0xc187b82  jal         func_61EE08
    ctx->pc = 0x61F02Cu;
    SET_GPR_U32(ctx, 31, 0x61F034u);
    ctx->pc = 0x61F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F02Cu;
    // 0x61f030: 0x3508fff8  ori         $t0, $t0, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61EE08u, 0x61F02Cu, 0x61F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F034u;
label_61f034:
    // 0x61f034: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x61f034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61f038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f03c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x61f03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x61f040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61f040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f044: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x61f044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f048: 0xc205090  jal         func_814240
    ctx->pc = 0x61F048u;
    SET_GPR_U32(ctx, 31, 0x61F050u);
    ctx->pc = 0x61F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F048u;
    // 0x61f04c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x61F048u, 0x61F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F050u;
label_61f050:
    // 0x61f050: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x61f050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f058: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x61f058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f05c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x61f05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x61f060: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x61f060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f064: 0xc205090  jal         func_814240
    ctx->pc = 0x61F064u;
    SET_GPR_U32(ctx, 31, 0x61F06Cu);
    ctx->pc = 0x61F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F064u;
    // 0x61f068: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x61F064u, 0x61F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F06Cu;
label_61f06c:
    // 0x61f06c: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x61F06Cu;
    {
        const bool branch_taken_0x61f06c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x61F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F06Cu;
        // 0x61f070: 0x8f829cd0  lw          $v0, -0x6330($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f06c) {
            ctx->pc = 0x61F094u;
            goto label_61f094;
        }
    }
    ctx->pc = 0x61F074u;
    // 0x61f074: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x61F074u;
    {
        const bool branch_taken_0x61f074 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F074u;
        // 0x61f078: 0x26660006  addiu       $a2, $s3, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f074) {
            ctx->pc = 0x61F094u;
            goto label_61f094;
        }
    }
    ctx->pc = 0x61F07Cu;
    // 0x61f07c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x61f07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x61f080: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f084: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F084u;
    SET_GPR_U32(ctx, 31, 0x61F08Cu);
    ctx->pc = 0x61F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F084u;
    // 0x61f088: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F084u, 0x61F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F08Cu;
label_61f08c:
    // 0x61f08c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61F08Cu;
    {
        const bool branch_taken_0x61f08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F08Cu;
        // 0x61f090: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f08c) {
            ctx->pc = 0x61F0ACu;
            goto label_61f0ac;
        }
    }
    ctx->pc = 0x61F094u;
label_61f094:
    // 0x61f094: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x61f094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f098: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x61f098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x61f09c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x61f09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61f0a0: 0xc204702  jal         func_811C08
    ctx->pc = 0x61F0A0u;
    SET_GPR_U32(ctx, 31, 0x61F0A8u);
    ctx->pc = 0x61F0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F0A0u;
    // 0x61f0a4: 0x24840254  addiu       $a0, $a0, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x61F0A0u, 0x61F0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F0A8u;
label_61f0a8:
    // 0x61f0a8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x61f0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_61f0ac:
    // 0x61f0ac: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x61f0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x61f0b0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x61f0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x61f0b4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x61f0b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61f0b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x61f0b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61f0bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x61f0bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61f0c0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x61f0c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61f0c4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x61f0c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61f0c8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x61f0c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61f0cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61f0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61f0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x61F0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F0D0u;
        // 0x61f0d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F0D8u;
}
