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

// Function: sub_00813EA0
// Address: 0x813ea0 - 0x814000
void sub_00813EA0_0x813ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813EA0_0x813ea0");
#endif

    switch (ctx->pc) {
        case 0x813ee4u: goto label_813ee4;
        case 0x813f08u: goto label_813f08;
        case 0x813f1cu: goto label_813f1c;
        case 0x813f4cu: goto label_813f4c;
        case 0x813f5cu: goto label_813f5c;
        case 0x813f90u: goto label_813f90;
        case 0x813fa8u: goto label_813fa8;
        case 0x813fb4u: goto label_813fb4;
        case 0x813fc8u: goto label_813fc8;
        default: break;
    }

    ctx->pc = 0x813ea0u;

    // 0x813ea0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x813ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x813ea4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x813ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x813ea8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x813ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x813eac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x813eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813eb0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x813eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x813eb4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x813eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x813eb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x813eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x813ebc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x813ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x813ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x813ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x813ec4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x813ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813ec8: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x813EC8u;
    {
        const bool branch_taken_0x813ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813EC8u;
        // 0x813ecc: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813ec8) {
            ctx->pc = 0x813FD8u;
            goto label_813fd8;
        }
    }
    ctx->pc = 0x813ED0u;
    // 0x813ed0: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x813ed0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x813ed4: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x813ED4u;
    {
        const bool branch_taken_0x813ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813ED4u;
        // 0x813ed8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813ed4) {
            ctx->pc = 0x813FDCu;
            goto label_813fdc;
        }
    }
    ctx->pc = 0x813EDCu;
    // 0x813edc: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x813EDCu;
    SET_GPR_U32(ctx, 31, 0x813EE4u);
    ctx->pc = 0x813EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813EDCu;
    // 0x813ee0: 0x30c5ffff  andi        $a1, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x813EDCu, 0x813EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813EE4u;
label_813ee4:
    // 0x813ee4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x813ee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813ee8: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x813ee8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813eec: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x813EECu;
    {
        const bool branch_taken_0x813eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813EECu;
        // 0x813ef0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813eec) {
            ctx->pc = 0x813F78u;
            goto label_813f78;
        }
    }
    ctx->pc = 0x813EF4u;
    // 0x813ef4: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x813ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x813ef8: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x813ef8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813efc: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x813EFCu;
    {
        const bool branch_taken_0x813efc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813EFCu;
        // 0x813f00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813efc) {
            ctx->pc = 0x813F78u;
            goto label_813f78;
        }
    }
    ctx->pc = 0x813F04u;
    // 0x813f04: 0x26740070  addiu       $s4, $s3, 0x70
    ctx->pc = 0x813f04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_813f08:
    // 0x813f08: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x813f08u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x813f0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x813f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813f10: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813f14: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x813F14u;
    SET_GPR_U32(ctx, 31, 0x813F1Cu);
    ctx->pc = 0x813F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813F14u;
    // 0x813f18: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x813F14u, 0x813F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813F1Cu;
label_813f1c:
    // 0x813f1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x813f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813f20: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x813f20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x813f24: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x813f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x813f28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x813F28u;
    {
        const bool branch_taken_0x813f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813f28) {
            ctx->pc = 0x813F38u;
            goto label_813f38;
        }
    }
    ctx->pc = 0x813F30u;
    // 0x813f30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x813F30u;
    {
        const bool branch_taken_0x813f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813F30u;
        // 0x813f34: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813f30) {
            ctx->pc = 0x813F64u;
            goto label_813f64;
        }
    }
    ctx->pc = 0x813F38u;
label_813f38:
    // 0x813f38: 0x56200002  bnel        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x813F38u;
    {
        const bool branch_taken_0x813f38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x813f38) {
            ctx->pc = 0x813F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813F38u;
            // 0x813f3c: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813F44u;
            goto label_813f44;
        }
    }
    ctx->pc = 0x813F40u;
    // 0x813f40: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x813f40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_813f44:
    // 0x813f44: 0xc1fd640  jal         func_7F5900
    ctx->pc = 0x813F44u;
    SET_GPR_U32(ctx, 31, 0x813F4Cu);
    ctx->pc = 0x813F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813F44u;
    // 0x813f48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5900u, 0x813F44u, 0x813F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813F4Cu;
label_813f4c:
    // 0x813f4c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x813f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x813f50: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x813f50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x813f54: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x813F54u;
    SET_GPR_U32(ctx, 31, 0x813F5Cu);
    ctx->pc = 0x813F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813F54u;
    // 0x813f58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x813F54u, 0x813F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813F5Cu;
label_813f5c:
    // 0x813f5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x813f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x813f60: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x813f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_813f64:
    // 0x813f64: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x813f64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813f68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x813f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x813f6c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x813f6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813f70: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x813F70u;
    {
        const bool branch_taken_0x813f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813F70u;
        // 0x813f74: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813f70) {
            ctx->pc = 0x813F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813f08;
        }
    }
    ctx->pc = 0x813F78u;
label_813f78:
    // 0x813f78: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x813f78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813f7c: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x813f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x813f80: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x813f80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813f84: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x813F84u;
    {
        const bool branch_taken_0x813f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813F84u;
        // 0x813f88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813f84) {
            ctx->pc = 0x813FD8u;
            goto label_813fd8;
        }
    }
    ctx->pc = 0x813F8Cu;
    // 0x813f8c: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x813f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_813f90:
    // 0x813f90: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x813f90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x813f94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x813f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813f98: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813f9c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x813f9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x813fa0: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x813FA0u;
    SET_GPR_U32(ctx, 31, 0x813FA8u);
    ctx->pc = 0x813FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813FA0u;
    // 0x813fa4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x813FA0u, 0x813FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813FA8u;
label_813fa8:
    // 0x813fa8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x813fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813fac: 0xc1fdbe6  jal         func_7F6F98
    ctx->pc = 0x813FACu;
    SET_GPR_U32(ctx, 31, 0x813FB4u);
    ctx->pc = 0x813FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813FACu;
    // 0x813fb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6F98u, 0x813FACu, 0x813FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813FB4u;
label_813fb4:
    // 0x813fb4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x813fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813fb8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x813fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x813fbc: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x813fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x813fc0: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x813FC0u;
    SET_GPR_U32(ctx, 31, 0x813FC8u);
    ctx->pc = 0x813FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813FC0u;
    // 0x813fc4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x813FC0u, 0x813FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813FC8u;
label_813fc8:
    // 0x813fc8: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x813fc8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813fcc: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x813fccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x813fd0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x813FD0u;
    {
        const bool branch_taken_0x813fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x813FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813FD0u;
        // 0x813fd4: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813fd0) {
            ctx->pc = 0x813F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813f90;
        }
    }
    ctx->pc = 0x813FD8u;
label_813fd8:
    // 0x813fd8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x813fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_813fdc:
    // 0x813fdc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x813fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813fe0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x813fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813fe4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x813fe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813fe8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x813fe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813fec: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x813fecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x813ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x813FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813FF4u;
        // 0x813ff8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813FFCu;
    // 0x813ffc: 0x0  nop
    ctx->pc = 0x813ffcu;
    // NOP
}
