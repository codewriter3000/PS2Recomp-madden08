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

// Function: sub_00248DE0
// Address: 0x248de0 - 0x248f60
void sub_00248DE0_0x248de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248DE0_0x248de0");
#endif

    switch (ctx->pc) {
        case 0x248e18u: goto label_248e18;
        case 0x248e30u: goto label_248e30;
        case 0x248e50u: goto label_248e50;
        case 0x248e78u: goto label_248e78;
        case 0x248e98u: goto label_248e98;
        case 0x248eb0u: goto label_248eb0;
        case 0x248eccu: goto label_248ecc;
        case 0x248f14u: goto label_248f14;
        case 0x248f24u: goto label_248f24;
        case 0x248f3cu: goto label_248f3c;
        default: break;
    }

    ctx->pc = 0x248de0u;

    // 0x248de0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x248de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x248de4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x248de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x248de8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x248de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x248dec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x248decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x248df0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x248df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248df4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x248df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248df8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x248df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x248dfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x248e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x248e04: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x248e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x248e08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x248e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x248e0c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x248e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x248e10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x248E10u;
    SET_GPR_U32(ctx, 31, 0x248E18u);
    ctx->pc = 0x248E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E10u;
    // 0x248e14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x248E10u, 0x248E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E18u;
label_248e18:
    // 0x248e18: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x248e18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x248e1c: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x248e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x248e20: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x248e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x248e24: 0x34a54443  ori         $a1, $a1, 0x4443
    ctx->pc = 0x248e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    // 0x248e28: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x248E28u;
    SET_GPR_U32(ctx, 31, 0x248E30u);
    ctx->pc = 0x248E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E28u;
    // 0x248e2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x248E28u, 0x248E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E30u;
label_248e30:
    // 0x248e30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x248e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x248e34: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x248e34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e38: 0x24a50490  addiu       $a1, $a1, 0x490
    ctx->pc = 0x248e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
    // 0x248e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e40: 0x2786e394  addiu       $a2, $gp, -0x1C6C
    ctx->pc = 0x248e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960020));
    // 0x248e44: 0xaf92e38c  sw          $s2, -0x1C74($gp)
    ctx->pc = 0x248e44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960012), GPR_U32(ctx, 18));
    // 0x248e48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248E48u;
    SET_GPR_U32(ctx, 31, 0x248E50u);
    ctx->pc = 0x248E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E48u;
    // 0x248e4c: 0xaf91e388  sw          $s1, -0x1C78($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960008), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248E48u, 0x248E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E50u;
label_248e50:
    // 0x248e50: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x248e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x248e54: 0x8f87e394  lw          $a3, -0x1C6C($gp)
    ctx->pc = 0x248e54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960020)));
    // 0x248e58: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x248e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x248e5c: 0x24a504c8  addiu       $a1, $a1, 0x4C8
    ctx->pc = 0x248e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1224));
    // 0x248e60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x248e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x248e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e68: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x248e68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x248e6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x248e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248E70u;
    SET_GPR_U32(ctx, 31, 0x248E78u);
    ctx->pc = 0x248E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E70u;
    // 0x248e74: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248E70u, 0x248E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E78u;
label_248e78:
    // 0x248e78: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x248E78u;
    {
        const bool branch_taken_0x248e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x248E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E78u;
        // 0x248e7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248e78) {
            ctx->pc = 0x248F04u;
            goto label_248f04;
        }
    }
    ctx->pc = 0x248E80u;
    // 0x248e80: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x248e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x248e84: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x248e84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x248e88: 0x24530990  addiu       $s3, $v0, 0x990
    ctx->pc = 0x248e88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x248e8c: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x248e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x248e90: 0x3c110015  lui         $s1, 0x15
    ctx->pc = 0x248e90u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
    // 0x248e94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x248e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_248e98:
    // 0x248e98: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x248e98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x248e9c: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x248e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x248ea0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ea4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x248ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x248ea8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248EA8u;
    SET_GPR_U32(ctx, 31, 0x248EB0u);
    ctx->pc = 0x248EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EA8u;
    // 0x248eac: 0x26450508  addiu       $a1, $s2, 0x508 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248EA8u, 0x248EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248EB0u;
label_248eb0:
    // 0x248eb0: 0x8f87e394  lw          $a3, -0x1C6C($gp)
    ctx->pc = 0x248eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960020)));
    // 0x248eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x248eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248eb8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x248eb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248ebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ec0: 0x26250528  addiu       $a1, $s1, 0x528
    ctx->pc = 0x248ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1320));
    // 0x248ec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x248EC4u;
    SET_GPR_U32(ctx, 31, 0x248ECCu);
    ctx->pc = 0x248EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EC4u;
    // 0x248ec8: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x248EC4u, 0x248ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248ECCu;
label_248ecc:
    // 0x248ecc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x248eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x248ed0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x248ED0u;
    {
        const bool branch_taken_0x248ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248ED0u;
        // 0x248ed4: 0x8f83e390  lw          $v1, -0x1C70($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ed0) {
            ctx->pc = 0x248EF8u;
            goto label_248ef8;
        }
    }
    ctx->pc = 0x248ED8u;
    // 0x248ed8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x248ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x248edc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x248EDCu;
    {
        const bool branch_taken_0x248edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x248EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248EDCu;
        // 0x248ee0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248edc) {
            ctx->pc = 0x248EF8u;
            goto label_248ef8;
        }
    }
    ctx->pc = 0x248EE4u;
    // 0x248ee4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x248ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248ee8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x248ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x248eec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248ef0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x248ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x248ef4: 0xaf83e390  sw          $v1, -0x1C70($gp)
    ctx->pc = 0x248ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960016), GPR_U32(ctx, 3));
label_248ef8:
    // 0x248ef8: 0x1200ffe7  beqz        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x248EF8u;
    {
        const bool branch_taken_0x248ef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x248EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248EF8u;
        // 0x248efc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ef8) {
            ctx->pc = 0x248E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_248e98;
        }
    }
    ctx->pc = 0x248F00u;
    // 0x248f00: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x248f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_248f04:
    // 0x248f04: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x248F04u;
    {
        const bool branch_taken_0x248f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248f04) {
            ctx->pc = 0x248F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248F04u;
            // 0x248f08: 0x3c054c41  lui         $a1, 0x4C41 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248F18u;
            goto label_248f18;
        }
    }
    ctx->pc = 0x248F0Cu;
    // 0x248f0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x248F0Cu;
    SET_GPR_U32(ctx, 31, 0x248F14u);
    ctx->pc = 0x248F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F0Cu;
    // 0x248f10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x248F0Cu, 0x248F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F14u;
label_248f14:
    // 0x248f14: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x248f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
label_248f18:
    // 0x248f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f1c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x248F1Cu;
    SET_GPR_U32(ctx, 31, 0x248F24u);
    ctx->pc = 0x248F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F1Cu;
    // 0x248f20: 0x34a54443  ori         $a1, $a1, 0x4443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x248F1Cu, 0x248F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F24u;
label_248f24:
    // 0x248f24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x248F24u;
    {
        const bool branch_taken_0x248f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x248F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F24u;
        // 0x248f28: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f24) {
            ctx->pc = 0x248F40u;
            goto label_248f40;
        }
    }
    ctx->pc = 0x248F2Cu;
    // 0x248f2c: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x248f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x248f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x248f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f34: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x248F34u;
    SET_GPR_U32(ctx, 31, 0x248F3Cu);
    ctx->pc = 0x248F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F34u;
    // 0x248f38: 0x34a54443  ori         $a1, $a1, 0x4443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17475);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x248F34u, 0x248F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F3Cu;
label_248f3c:
    // 0x248f3c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x248f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_248f40:
    // 0x248f40: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x248f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x248f44: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x248f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x248f48: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x248f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x248f4c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x248f4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x248f50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x248f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248f54: 0x3e00008  jr          $ra
    ctx->pc = 0x248F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F54u;
        // 0x248f58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248F5Cu;
    // 0x248f5c: 0x0  nop
    ctx->pc = 0x248f5cu;
    // NOP
}
