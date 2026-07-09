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

// Function: sub_00612F08
// Address: 0x612f08 - 0x613340
void sub_00612F08_0x612f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00612F08_0x612f08");
#endif

    switch (ctx->pc) {
        case 0x612f24u: goto label_612f24;
        case 0x612f3cu: goto label_612f3c;
        case 0x612f60u: goto label_612f60;
        case 0x612f84u: goto label_612f84;
        case 0x612f9cu: goto label_612f9c;
        case 0x613078u: goto label_613078;
        case 0x613134u: goto label_613134;
        case 0x6131fcu: goto label_6131fc;
        case 0x613210u: goto label_613210;
        case 0x613220u: goto label_613220;
        case 0x61324cu: goto label_61324c;
        case 0x613274u: goto label_613274;
        case 0x613304u: goto label_613304;
        case 0x61330cu: goto label_61330c;
        case 0x613314u: goto label_613314;
        case 0x61331cu: goto label_61331c;
        case 0x613324u: goto label_613324;
        default: break;
    }

    ctx->pc = 0x612f08u;

    // 0x612f08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x612f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x612f0c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x612f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x612f10: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x612f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x612f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x612f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612f18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x612f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x612f1c: 0xc184448  jal         func_611120
    ctx->pc = 0x612F1Cu;
    SET_GPR_U32(ctx, 31, 0x612F24u);
    ctx->pc = 0x612F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612F1Cu;
    // 0x612f20: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611120u, 0x612F1Cu, 0x612F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612F24u;
label_612f24:
    // 0x612f24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x612f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612f28: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x612f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x612f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x612f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612f30: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x612f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x612f34: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x612F34u;
    SET_GPR_U32(ctx, 31, 0x612F3Cu);
    ctx->pc = 0x612F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612F34u;
    // 0x612f38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x612F34u, 0x612F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612F3Cu;
label_612f3c:
    // 0x612f3c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x612f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x612f40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612f44: 0x24a50c50  addiu       $a1, $a1, 0xC50
    ctx->pc = 0x612f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3152));
    // 0x612f48: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x612f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x612f4c: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x612f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x612f50: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x612f50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x612f54: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x612f54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x612f58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x612F58u;
    SET_GPR_U32(ctx, 31, 0x612F60u);
    ctx->pc = 0x612F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612F58u;
    // 0x612f5c: 0x27aa0070  addiu       $t2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x612F58u, 0x612F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612F60u;
label_612f60:
    // 0x612f60: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x612f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x612f64: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x612f64u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x612f68: 0x24a50cc0  addiu       $a1, $a1, 0xCC0
    ctx->pc = 0x612f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3264));
    // 0x612f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612f70: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x612f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x612f74: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x612f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x612f78: 0x27a8007c  addiu       $t0, $sp, 0x7C
    ctx->pc = 0x612f78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x612f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x612F7Cu;
    SET_GPR_U32(ctx, 31, 0x612F84u);
    ctx->pc = 0x612F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612F7Cu;
    // 0x612f80: 0x27a90080  addiu       $t1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x612F7Cu, 0x612F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612F84u;
label_612f84:
    // 0x612f84: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x612F84u;
    {
        const bool branch_taken_0x612f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x612F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612F84u;
        // 0x612f88: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612f84) {
            ctx->pc = 0x612F94u;
            goto label_612f94;
        }
    }
    ctx->pc = 0x612F8Cu;
    // 0x612f8c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x612F8Cu;
    {
        const bool branch_taken_0x612f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x612f8c) {
            ctx->pc = 0x612F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612F8Cu;
            // 0x612f90: 0xafb00080  sw          $s0, 0x80($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x612F94u;
            goto label_612f94;
        }
    }
    ctx->pc = 0x612F94u;
label_612f94:
    // 0x612f94: 0xc11db18  jal         func_476C60
    ctx->pc = 0x612F94u;
    SET_GPR_U32(ctx, 31, 0x612F9Cu);
    ctx->pc = 0x612F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612F94u;
    // 0x612f98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x612F94u, 0x612F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612F9Cu;
label_612f9c:
    // 0x612f9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x612F9Cu;
    {
        const bool branch_taken_0x612f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x612FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612F9Cu;
        // 0x612fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612f9c) {
            ctx->pc = 0x612FA8u;
            goto label_612fa8;
        }
    }
    ctx->pc = 0x612FA4u;
    // 0x612fa4: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x612fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_612fa8:
    // 0x612fa8: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x612fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x612fac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x612facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x612fb0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x612FB0u;
    {
        const bool branch_taken_0x612fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x612FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FB0u;
        // 0x612fb4: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fb0) {
            ctx->pc = 0x612FECu;
            goto label_612fec;
        }
    }
    ctx->pc = 0x612FB8u;
    // 0x612fb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x612FB8u;
    {
        const bool branch_taken_0x612fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x612FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FB8u;
        // 0x612fbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fb8) {
            ctx->pc = 0x612FD0u;
            goto label_612fd0;
        }
    }
    ctx->pc = 0x612FC0u;
    // 0x612fc0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x612FC0u;
    {
        const bool branch_taken_0x612fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x612FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FC0u;
        // 0x612fc4: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fc0) {
            ctx->pc = 0x612FE4u;
            goto label_612fe4;
        }
    }
    ctx->pc = 0x612FC8u;
    // 0x612fc8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x612FC8u;
    {
        const bool branch_taken_0x612fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FC8u;
        // 0x612fcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fc8) {
            ctx->pc = 0x613004u;
            goto label_613004;
        }
    }
    ctx->pc = 0x612FD0u;
label_612fd0:
    // 0x612fd0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x612fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x612fd4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x612FD4u;
    {
        const bool branch_taken_0x612fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x612FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FD4u;
        // 0x612fd8: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fd4) {
            ctx->pc = 0x612FF4u;
            goto label_612ff4;
        }
    }
    ctx->pc = 0x612FDCu;
    // 0x612fdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x612FDCu;
    {
        const bool branch_taken_0x612fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FDCu;
        // 0x612fe0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fdc) {
            ctx->pc = 0x613004u;
            goto label_613004;
        }
    }
    ctx->pc = 0x612FE4u;
label_612fe4:
    // 0x612fe4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x612FE4u;
    {
        const bool branch_taken_0x612fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FE4u;
        // 0x612fe8: 0x2402030c  addiu       $v0, $zero, 0x30C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fe4) {
            ctx->pc = 0x612FF8u;
            goto label_612ff8;
        }
    }
    ctx->pc = 0x612FECu;
label_612fec:
    // 0x612fec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x612FECu;
    {
        const bool branch_taken_0x612fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612FECu;
        // 0x612ff0: 0x24020456  addiu       $v0, $zero, 0x456 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612fec) {
            ctx->pc = 0x612FF8u;
            goto label_612ff8;
        }
    }
    ctx->pc = 0x612FF4u;
label_612ff4:
    // 0x612ff4: 0x24020528  addiu       $v0, $zero, 0x528
    ctx->pc = 0x612ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1320));
label_612ff8:
    // 0x612ff8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x612ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x612ffc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x612ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x613000: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x613000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_613004:
    // 0x613004: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x613004u;
    {
        const bool branch_taken_0x613004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613004u;
        // 0x613008: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x613004) {
            ctx->pc = 0x613048u;
            goto label_613048;
        }
    }
    ctx->pc = 0x61300Cu;
    // 0x61300c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61300Cu;
    {
        const bool branch_taken_0x61300c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61300Cu;
        // 0x613010: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61300c) {
            ctx->pc = 0x613024u;
            goto label_613024;
        }
    }
    ctx->pc = 0x613014u;
    // 0x613014: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x613014u;
    {
        const bool branch_taken_0x613014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x613018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613014u;
        // 0x613018: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613014) {
            ctx->pc = 0x613038u;
            goto label_613038;
        }
    }
    ctx->pc = 0x61301Cu;
    // 0x61301c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x61301Cu;
    {
        const bool branch_taken_0x61301c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61301Cu;
        // 0x613020: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61301c) {
            ctx->pc = 0x613068u;
            goto label_613068;
        }
    }
    ctx->pc = 0x613024u;
label_613024:
    // 0x613024: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x613024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x613028: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x613028u;
    {
        const bool branch_taken_0x613028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613028u;
        // 0x61302c: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613028) {
            ctx->pc = 0x613050u;
            goto label_613050;
        }
    }
    ctx->pc = 0x613030u;
    // 0x613030: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x613030u;
    {
        const bool branch_taken_0x613030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613030u;
        // 0x613034: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613030) {
            ctx->pc = 0x613068u;
            goto label_613068;
        }
    }
    ctx->pc = 0x613038u;
label_613038:
    // 0x613038: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x613038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x61303c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x61303cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x613040: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x613040u;
    {
        const bool branch_taken_0x613040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613040u;
        // 0x613044: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613040) {
            ctx->pc = 0x613060u;
            goto label_613060;
        }
    }
    ctx->pc = 0x613048u;
label_613048:
    // 0x613048: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x613048u;
    {
        const bool branch_taken_0x613048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613048u;
        // 0x61304c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613048) {
            ctx->pc = 0x613054u;
            goto label_613054;
        }
    }
    ctx->pc = 0x613050u;
label_613050:
    // 0x613050: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x613050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_613054:
    // 0x613054: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x613054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x613058: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x613058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x61305c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x61305cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
label_613060:
    // 0x613060: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x613060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x613064: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x613064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_613068:
    // 0x613068: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x613068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x61306c: 0x2812  mflo        $a1
    ctx->pc = 0x61306cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x613070: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x613070u;
    SET_GPR_U32(ctx, 31, 0x613078u);
    ctx->pc = 0x613074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613070u;
    // 0x613074: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x613070u, 0x613078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613078u;
label_613078:
    // 0x613078: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x613078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x61307c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61307Cu;
    {
        const bool branch_taken_0x61307c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x613080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61307Cu;
        // 0x613080: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61307c) {
            ctx->pc = 0x613098u;
            goto label_613098;
        }
    }
    ctx->pc = 0x613084u;
    // 0x613084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x613084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x613088: 0x0  nop
    ctx->pc = 0x613088u;
    // NOP
    // 0x61308c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61308cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x613090: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x613090u;
    {
        const bool branch_taken_0x613090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x613090) {
            ctx->pc = 0x6130B0u;
            goto label_6130b0;
        }
    }
    ctx->pc = 0x613098u;
label_613098:
    // 0x613098: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x613098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x61309c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61309cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6130a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6130a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6130a4: 0x0  nop
    ctx->pc = 0x6130a4u;
    // NOP
    // 0x6130a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6130a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6130ac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6130acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6130b0:
    // 0x6130b0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6130b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6130b4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6130b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6130b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6130b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6130bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6130bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6130c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6130c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6130c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6130c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6130c8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x6130c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6130cc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x6130ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6130d0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6130d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6130d4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x6130d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x6130d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6130D8u;
    {
        const bool branch_taken_0x6130d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6130DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6130D8u;
        // 0x6130dc: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6130d8) {
            ctx->pc = 0x6130E8u;
            goto label_6130e8;
        }
    }
    ctx->pc = 0x6130E0u;
    // 0x6130e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6130E0u;
    {
        const bool branch_taken_0x6130e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6130E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6130E0u;
        // 0x6130e4: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6130e0) {
            ctx->pc = 0x6130F0u;
            goto label_6130f0;
        }
    }
    ctx->pc = 0x6130E8u;
label_6130e8:
    // 0x6130e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6130e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6130ec: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x6130ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_6130f0:
    // 0x6130f0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x6130f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6130f4: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x6130f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x6130f8: 0x93a60068  lbu         $a2, 0x68($sp)
    ctx->pc = 0x6130f8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6130fc: 0x24070168  addiu       $a3, $zero, 0x168
    ctx->pc = 0x6130fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x613100: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x613100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x613104: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x613104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x613108: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x613108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x61310c: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x61310cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x613110: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x613110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x613114: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x613114u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x613118: 0xa3a50054  sb          $a1, 0x54($sp)
    ctx->pc = 0x613118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 5));
    // 0x61311c: 0xa3a60055  sb          $a2, 0x55($sp)
    ctx->pc = 0x61311cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 6));
    // 0x613120: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x613120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x613124: 0x14470007  bne         $v0, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x613124u;
    {
        const bool branch_taken_0x613124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x613128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613124u;
        // 0x613128: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613124) {
            ctx->pc = 0x613144u;
            goto label_613144;
        }
    }
    ctx->pc = 0x61312Cu;
    // 0x61312c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61312Cu;
    SET_GPR_U32(ctx, 31, 0x613134u);
    ctx->pc = 0x613130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61312Cu;
    // 0x613130: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61312Cu, 0x613134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613134u;
label_613134:
    // 0x613134: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x613134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x613138: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x613138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61313c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x61313Cu;
    {
        const bool branch_taken_0x61313c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61313Cu;
        // 0x613140: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61313c) {
            ctx->pc = 0x61318Cu;
            goto label_61318c;
        }
    }
    ctx->pc = 0x613144u;
label_613144:
    // 0x613144: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x613144u;
    {
        const bool branch_taken_0x613144 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x613144) {
            ctx->pc = 0x613148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x613144u;
            // 0x613148: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x613160u;
            goto label_613160;
        }
    }
    ctx->pc = 0x61314Cu;
    // 0x61314c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61314cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x613150: 0x0  nop
    ctx->pc = 0x613150u;
    // NOP
    // 0x613154: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x613154u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x613158: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x613158u;
    {
        const bool branch_taken_0x613158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x613158) {
            ctx->pc = 0x613178u;
            goto label_613178;
        }
    }
    ctx->pc = 0x613160u;
label_613160:
    // 0x613160: 0x81c42  srl         $v1, $t0, 17
    ctx->pc = 0x613160u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 8), 17));
    // 0x613164: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x613164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x613168: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x613168u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61316c: 0x0  nop
    ctx->pc = 0x61316cu;
    // NOP
    // 0x613170: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x613170u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x613174: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x613174u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_613178:
    // 0x613178: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x613178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x61317c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x61317cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x613180: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x613180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x613184: 0x0  nop
    ctx->pc = 0x613184u;
    // NOP
    // 0x613188: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x613188u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_61318c:
    // 0x61318c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61318cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x613190: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x613190u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x613194: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x613194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x613198: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x613198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x61319c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x61319Cu;
    {
        const bool branch_taken_0x61319c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6131A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61319Cu;
        // 0x6131a0: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61319c) {
            ctx->pc = 0x6131B8u;
            goto label_6131b8;
        }
    }
    ctx->pc = 0x6131A4u;
    // 0x6131a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x6131a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6131a8: 0x0  nop
    ctx->pc = 0x6131a8u;
    // NOP
    // 0x6131ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6131acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6131b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6131B0u;
    {
        const bool branch_taken_0x6131b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6131b0) {
            ctx->pc = 0x6131D0u;
            goto label_6131d0;
        }
    }
    ctx->pc = 0x6131B8u;
label_6131b8:
    // 0x6131b8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x6131b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x6131bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6131bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6131c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6131c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6131c4: 0x0  nop
    ctx->pc = 0x6131c4u;
    // NOP
    // 0x6131c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6131c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6131cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6131ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6131d0:
    // 0x6131d0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6131d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x6131d4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6131d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6131d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6131d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6131dc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x6131dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6131e0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6131e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6131e4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6131E4u;
    {
        const bool branch_taken_0x6131e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6131E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6131E4u;
        // 0x6131e8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6131e4) {
            ctx->pc = 0x613210u;
            goto label_613210;
        }
    }
    ctx->pc = 0x6131ECu;
    // 0x6131ec: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6131ECu;
    {
        const bool branch_taken_0x6131ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6131F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6131ECu;
        // 0x6131f0: 0x93a20055  lbu         $v0, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6131ec) {
            ctx->pc = 0x613214u;
            goto label_613214;
        }
    }
    ctx->pc = 0x6131F4u;
    // 0x6131f4: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x6131F4u;
    SET_GPR_U32(ctx, 31, 0x6131FCu);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x6131F4u, 0x6131FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6131FCu;
label_6131fc:
    // 0x6131fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6131FCu;
    {
        const bool branch_taken_0x6131fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x613200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6131FCu;
        // 0x613200: 0x93a20055  lbu         $v0, 0x55($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6131fc) {
            ctx->pc = 0x613214u;
            goto label_613214;
        }
    }
    ctx->pc = 0x613204u;
    // 0x613204: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x613204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x613208: 0xc184700  jal         func_611C00
    ctx->pc = 0x613208u;
    SET_GPR_U32(ctx, 31, 0x613210u);
    ctx->pc = 0x61320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613208u;
    // 0x61320c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611C00u, 0x613208u, 0x613210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613210u;
label_613210:
    // 0x613210: 0x93a20055  lbu         $v0, 0x55($sp)
    ctx->pc = 0x613210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
label_613214:
    // 0x613214: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x613214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x613218: 0xc11db18  jal         func_476C60
    ctx->pc = 0x613218u;
    SET_GPR_U32(ctx, 31, 0x613220u);
    ctx->pc = 0x61321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613218u;
    // 0x61321c: 0xa3a20054  sb          $v0, 0x54($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x613218u, 0x613220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613220u;
label_613220:
    // 0x613220: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x613220u;
    {
        const bool branch_taken_0x613220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613220u;
        // 0x613224: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613220) {
            ctx->pc = 0x613234u;
            goto label_613234;
        }
    }
    ctx->pc = 0x613228u;
    // 0x613228: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x613228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x61322c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x61322cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x613230: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x613230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_613234:
    // 0x613234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x613234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x613238: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x613238u;
    {
        const bool branch_taken_0x613238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613238u;
        // 0x61323c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613238) {
            ctx->pc = 0x61326Cu;
            goto label_61326c;
        }
    }
    ctx->pc = 0x613240u;
    // 0x613240: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x613240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x613244: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x613244u;
    SET_GPR_U32(ctx, 31, 0x61324Cu);
    ctx->pc = 0x613248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613244u;
    // 0x613248: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x613244u, 0x61324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61324Cu;
label_61324c:
    // 0x61324c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x61324cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x613250: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x613250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x613254: 0x3c014266  lui         $at, 0x4266
    ctx->pc = 0x613254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16998 << 16));
    // 0x613258: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x613258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61325c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61325cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x613260: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x613260u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x613264: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x613264u;
    {
        const bool branch_taken_0x613264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613264u;
        // 0x613268: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x613264) {
            ctx->pc = 0x6132FCu;
            goto label_6132fc;
        }
    }
    ctx->pc = 0x61326Cu;
label_61326c:
    // 0x61326c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61326Cu;
    SET_GPR_U32(ctx, 31, 0x613274u);
    ctx->pc = 0x613270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61326Cu;
    // 0x613270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61326Cu, 0x613274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613274u;
label_613274:
    // 0x613274: 0x83a20055  lb          $v0, 0x55($sp)
    ctx->pc = 0x613274u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
    // 0x613278: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x613278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x61327c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61327cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x613280: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x613280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x613284: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x613284u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x613288: 0x0  nop
    ctx->pc = 0x613288u;
    // NOP
    // 0x61328c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x61328cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x613290: 0x3c013c05  lui         $at, 0x3C05
    ctx->pc = 0x613290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15365 << 16));
    // 0x613294: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x613294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x613298: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x613298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61329c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x61329cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6132a0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x6132a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x6132a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6132a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6132a8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6132a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6132ac: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6132acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6132b0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6132b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6132b4: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6132b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6132b8: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x6132b8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x6132bc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6132bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6132c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6132c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6132c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6132c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6132c8: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x6132c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6132cc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6132ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6132d0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x6132d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x6132d4: 0x46002086  mov.s       $f2, $f4
    ctx->pc = 0x6132d4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[4]);
    // 0x6132d8: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x6132d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x6132dc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x6132dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x6132e0: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x6132e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x6132e4: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x6132e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6132e8: 0x0  nop
    ctx->pc = 0x6132e8u;
    // NOP
    // 0x6132ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6132ECu;
    {
        const bool branch_taken_0x6132ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6132F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6132ECu;
        // 0x6132f0: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6132ec) {
            ctx->pc = 0x6132F8u;
            goto label_6132f8;
        }
    }
    ctx->pc = 0x6132F4u;
    // 0x6132f4: 0x460608a9  min.s       $f2, $f1, $f6
    ctx->pc = 0x6132f4u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[6]);
label_6132f8:
    // 0x6132f8: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x6132f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_6132fc:
    // 0x6132fc: 0xc1844b8  jal         func_6112E0
    ctx->pc = 0x6132FCu;
    SET_GPR_U32(ctx, 31, 0x613304u);
    ctx->pc = 0x613300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6132FCu;
    // 0x613300: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6112E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6112E0u, 0x6132FCu, 0x613304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613304u;
label_613304:
    // 0x613304: 0xc184aae  jal         func_612AB8
    ctx->pc = 0x613304u;
    SET_GPR_U32(ctx, 31, 0x61330Cu);
    ctx->pc = 0x613308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613304u;
    // 0x613308: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612AB8u, 0x613304u, 0x61330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61330Cu;
label_61330c:
    // 0x61330c: 0xc184492  jal         func_611248
    ctx->pc = 0x61330Cu;
    SET_GPR_U32(ctx, 31, 0x613314u);
    ctx->pc = 0x613310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61330Cu;
    // 0x613310: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611248u, 0x61330Cu, 0x613314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613314u;
label_613314:
    // 0x613314: 0xc184784  jal         func_611E10
    ctx->pc = 0x613314u;
    SET_GPR_U32(ctx, 31, 0x61331Cu);
    ctx->pc = 0x611E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611E10u, 0x613314u, 0x61331Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61331Cu;
label_61331c:
    // 0x61331c: 0xc1847a0  jal         func_611E80
    ctx->pc = 0x61331Cu;
    SET_GPR_U32(ctx, 31, 0x613324u);
    ctx->pc = 0x611E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611E80u, 0x61331Cu, 0x613324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613324u;
label_613324:
    // 0x613324: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x613324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x613328: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x613328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x61332c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x61332cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x613330: 0x3e00008  jr          $ra
    ctx->pc = 0x613330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613330u;
        // 0x613334: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613338u;
    // 0x613338: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x613338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61333c: 0x0  nop
    ctx->pc = 0x61333cu;
    // NOP
}
