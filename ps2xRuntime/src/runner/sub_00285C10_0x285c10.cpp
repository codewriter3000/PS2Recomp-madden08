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

// Function: sub_00285C10
// Address: 0x285c10 - 0x285d58
void sub_00285C10_0x285c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285C10_0x285c10");
#endif

    switch (ctx->pc) {
        case 0x285c58u: goto label_285c58;
        case 0x285c68u: goto label_285c68;
        case 0x285c78u: goto label_285c78;
        case 0x285c94u: goto label_285c94;
        case 0x285cc0u: goto label_285cc0;
        case 0x285ce0u: goto label_285ce0;
        case 0x285cf0u: goto label_285cf0;
        case 0x285d14u: goto label_285d14;
        case 0x285d30u: goto label_285d30;
        default: break;
    }

    ctx->pc = 0x285c10u;

    // 0x285c10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x285c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x285c14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x285c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x285c18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x285c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x285c1c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x285c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x285c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x285c24: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x285c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285c28: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x285c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x285c2c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x285C2Cu;
    {
        const bool branch_taken_0x285c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C2Cu;
        // 0x285c30: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c2c) {
            ctx->pc = 0x285D38u;
            goto label_285d38;
        }
    }
    ctx->pc = 0x285C34u;
    // 0x285c34: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x285c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x285c38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x285c38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x285c3c: 0x24424960  addiu       $v0, $v0, 0x4960
    ctx->pc = 0x285c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18784));
    // 0x285c40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x285c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x285c44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x285c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x285c48: 0x800008  jr          $a0
    ctx->pc = 0x285C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x285C50u: goto label_285c50;
            case 0x285C60u: goto label_285c60;
            case 0x285C70u: goto label_285c70;
            case 0x285C80u: goto label_285c80;
            case 0x285C9Cu: goto label_285c9c;
            case 0x285CC8u: goto label_285cc8;
            case 0x285CE8u: goto label_285ce8;
            case 0x285CF8u: goto label_285cf8;
            case 0x285D1Cu: goto label_285d1c;
            case 0x285D38u: goto label_285d38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285C48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x285C50u;
label_285c50:
    // 0x285c50: 0xc0a6572  jal         func_2995C8
    ctx->pc = 0x285C50u;
    SET_GPR_U32(ctx, 31, 0x285C58u);
    ctx->pc = 0x2995C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2995C8u, 0x285C50u, 0x285C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285C58u;
label_285c58:
    // 0x285c58: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x285C58u;
    {
        const bool branch_taken_0x285c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C58u;
        // 0x285c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c58) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285C60u;
label_285c60:
    // 0x285c60: 0xc0a6702  jal         func_299C08
    ctx->pc = 0x285C60u;
    SET_GPR_U32(ctx, 31, 0x285C68u);
    ctx->pc = 0x299C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C08u, 0x285C60u, 0x285C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285C68u;
label_285c68:
    // 0x285c68: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x285C68u;
    {
        const bool branch_taken_0x285c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C68u;
        // 0x285c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c68) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285C70u;
label_285c70:
    // 0x285c70: 0xc0a161e  jal         func_285878
    ctx->pc = 0x285C70u;
    SET_GPR_U32(ctx, 31, 0x285C78u);
    ctx->pc = 0x285C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285C70u;
    // 0x285c74: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285878u, 0x285C70u, 0x285C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285C78u;
label_285c78:
    // 0x285c78: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x285C78u;
    {
        const bool branch_taken_0x285c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C78u;
        // 0x285c7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c78) {
            ctx->pc = 0x285D40u;
            goto label_285d40;
        }
    }
    ctx->pc = 0x285C80u;
label_285c80:
    // 0x285c80: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x285c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x285c84: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x285c84u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x285c88: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x285c88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285c8c: 0xc0a1624  jal         func_285890
    ctx->pc = 0x285C8Cu;
    SET_GPR_U32(ctx, 31, 0x285C94u);
    ctx->pc = 0x285C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285C8Cu;
    // 0x285c90: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285890u, 0x285C8Cu, 0x285C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285C94u;
label_285c94:
    // 0x285c94: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x285C94u;
    {
        const bool branch_taken_0x285c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C94u;
        // 0x285c98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285c94) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285C9Cu;
label_285c9c:
    // 0x285c9c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x285c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x285ca0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x285ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x285ca4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x285ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x285ca8: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x285ca8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x285cac: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x285cacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285cb0: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x285cb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x285cb4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x285cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x285cb8: 0xc0a1646  jal         func_285918
    ctx->pc = 0x285CB8u;
    SET_GPR_U32(ctx, 31, 0x285CC0u);
    ctx->pc = 0x285CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285CB8u;
    // 0x285cbc: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285918u, 0x285CB8u, 0x285CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285CC0u;
label_285cc0:
    // 0x285cc0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x285CC0u;
    {
        const bool branch_taken_0x285cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285CC0u;
        // 0x285cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285cc0) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285CC8u;
label_285cc8:
    // 0x285cc8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x285cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x285ccc: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x285cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x285cd0: 0x24a519b0  addiu       $a1, $a1, 0x19B0
    ctx->pc = 0x285cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6576));
    // 0x285cd4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x285cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285cd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x285CD8u;
    SET_GPR_U32(ctx, 31, 0x285CE0u);
    ctx->pc = 0x285CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285CD8u;
    // 0x285cdc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x285CD8u, 0x285CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285CE0u;
label_285ce0:
    // 0x285ce0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x285CE0u;
    {
        const bool branch_taken_0x285ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285CE0u;
        // 0x285ce4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ce0) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285CE8u;
label_285ce8:
    // 0x285ce8: 0xc0a168c  jal         func_285A30
    ctx->pc = 0x285CE8u;
    SET_GPR_U32(ctx, 31, 0x285CF0u);
    ctx->pc = 0x285CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285CE8u;
    // 0x285cec: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285A30u, 0x285CE8u, 0x285CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285CF0u;
label_285cf0:
    // 0x285cf0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x285CF0u;
    {
        const bool branch_taken_0x285cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285CF0u;
        // 0x285cf4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285cf0) {
            ctx->pc = 0x285D40u;
            goto label_285d40;
        }
    }
    ctx->pc = 0x285CF8u;
label_285cf8:
    // 0x285cf8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x285cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x285cfc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x285cfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x285d00: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x285d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285d04: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x285d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x285d08: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x285d08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x285d0c: 0xc0a169a  jal         func_285A68
    ctx->pc = 0x285D0Cu;
    SET_GPR_U32(ctx, 31, 0x285D14u);
    ctx->pc = 0x285D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285D0Cu;
    // 0x285d10: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285A68u, 0x285D0Cu, 0x285D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285D14u;
label_285d14:
    // 0x285d14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x285D14u;
    {
        const bool branch_taken_0x285d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D14u;
        // 0x285d18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d14) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285D1Cu;
label_285d1c:
    // 0x285d1c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x285d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x285d20: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x285d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x285d24: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x285d24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285d28: 0xc0a16bc  jal         func_285AF0
    ctx->pc = 0x285D28u;
    SET_GPR_U32(ctx, 31, 0x285D30u);
    ctx->pc = 0x285D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285D28u;
    // 0x285d2c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285AF0u, 0x285D28u, 0x285D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285D30u;
label_285d30:
    // 0x285d30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x285D30u;
    {
        const bool branch_taken_0x285d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D30u;
        // 0x285d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d30) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285D38u;
label_285d38:
    // 0x285d38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x285D38u;
    {
        const bool branch_taken_0x285d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D38u;
        // 0x285d3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285d38) {
            ctx->pc = 0x285D44u;
            goto label_285d44;
        }
    }
    ctx->pc = 0x285D40u;
label_285d40:
    // 0x285d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x285d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_285d44:
    // 0x285d44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x285d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x285d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x285d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x285D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285D4Cu;
        // 0x285d50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285D54u;
    // 0x285d54: 0x0  nop
    ctx->pc = 0x285d54u;
    // NOP
}
