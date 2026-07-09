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

// Function: FUN_0059c248
// Address: 0x59c248 - 0x59c380
void FUN_0059c248_0x59c248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059c248_0x59c248");
#endif

    switch (ctx->pc) {
        case 0x59c274u: goto label_59c274;
        case 0x59c290u: goto label_59c290;
        case 0x59c298u: goto label_59c298;
        case 0x59c2a8u: goto label_59c2a8;
        case 0x59c2c0u: goto label_59c2c0;
        case 0x59c300u: goto label_59c300;
        case 0x59c320u: goto label_59c320;
        case 0x59c32cu: goto label_59c32c;
        case 0x59c334u: goto label_59c334;
        case 0x59c33cu: goto label_59c33c;
        case 0x59c350u: goto label_59c350;
        case 0x59c358u: goto label_59c358;
        case 0x59c360u: goto label_59c360;
        default: break;
    }

    ctx->pc = 0x59c248u;

    // 0x59c248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59c248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59c24c: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c250: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59c250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59c254: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59c258: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59c258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c25c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59c25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59c260: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59c260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59c264: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x59C264u;
    {
        const bool branch_taken_0x59c264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C264u;
        // 0x59c268: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c264) {
            ctx->pc = 0x59C364u;
            goto label_59c364;
        }
    }
    ctx->pc = 0x59C26Cu;
    // 0x59c26c: 0xc1df98c  jal         func_77E630
    ctx->pc = 0x59C26Cu;
    SET_GPR_U32(ctx, 31, 0x59C274u);
    ctx->pc = 0x59C270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C26Cu;
    // 0x59c270: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E630u, 0x59C26Cu, 0x59C274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C274u;
label_59c274:
    // 0x59c274: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x59c274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x59c278: 0x8f84979c  lw          $a0, -0x6864($gp)
    ctx->pc = 0x59c278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940572)));
    // 0x59c27c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x59c27cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c280: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x59c280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c284: 0x24c6dc00  addiu       $a2, $a2, -0x2400
    ctx->pc = 0x59c284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958080));
    // 0x59c288: 0xc1dff6e  jal         func_77FDB8
    ctx->pc = 0x59C288u;
    SET_GPR_U32(ctx, 31, 0x59C290u);
    ctx->pc = 0x59C28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C288u;
    // 0x59c28c: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FDB8u, 0x59C288u, 0x59C290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C290u;
label_59c290:
    // 0x59c290: 0xc1da3c2  jal         func_768F08
    ctx->pc = 0x59C290u;
    SET_GPR_U32(ctx, 31, 0x59C298u);
    ctx->pc = 0x768F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768F08u, 0x59C290u, 0x59C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C298u;
label_59c298:
    // 0x59c298: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c29c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x59c29cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x59c2a0: 0xc205f86  jal         func_817E18
    ctx->pc = 0x59C2A0u;
    SET_GPR_U32(ctx, 31, 0x59C2A8u);
    ctx->pc = 0x59C2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C2A0u;
    // 0x59c2a4: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x59C2A0u, 0x59C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C2A8u;
label_59c2a8:
    // 0x59c2a8: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x59c2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x59c2ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x59C2ACu;
    {
        const bool branch_taken_0x59c2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C2ACu;
        // 0x59c2b0: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c2ac) {
            ctx->pc = 0x59C298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59c298;
        }
    }
    ctx->pc = 0x59C2B4u;
    // 0x59c2b4: 0x2664dc00  addiu       $a0, $s3, -0x2400
    ctx->pc = 0x59c2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958080));
    // 0x59c2b8: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x59C2B8u;
    SET_GPR_U32(ctx, 31, 0x59C2C0u);
    ctx->pc = 0x59C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C2B8u;
    // 0x59c2bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x59C2B8u, 0x59C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C2C0u;
label_59c2c0:
    // 0x59c2c0: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c2c4: 0x2403028c  addiu       $v1, $zero, 0x28C
    ctx->pc = 0x59c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 652));
    // 0x59c2c8: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x59c2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59c2cc: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x59C2CCu;
    {
        const bool branch_taken_0x59c2cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x59C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C2CCu;
        // 0x59c2d0: 0x2c82028d  sltiu       $v0, $a0, 0x28D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)653) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c2cc) {
            ctx->pc = 0x59C2F8u;
            goto label_59c2f8;
        }
    }
    ctx->pc = 0x59C2D4u;
    // 0x59c2d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59C2D4u;
    {
        const bool branch_taken_0x59c2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C2D4u;
        // 0x59c2d8: 0x24020288  addiu       $v0, $zero, 0x288 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c2d4) {
            ctx->pc = 0x59C2ECu;
            goto label_59c2ec;
        }
    }
    ctx->pc = 0x59C2DCu;
    // 0x59c2dc: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59C2DCu;
    {
        const bool branch_taken_0x59c2dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x59C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C2DCu;
        // 0x59c2e0: 0x8f839790  lw          $v1, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c2dc) {
            ctx->pc = 0x59C2F8u;
            goto label_59c2f8;
        }
    }
    ctx->pc = 0x59C2E4u;
    // 0x59c2e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x59C2E4u;
    {
        const bool branch_taken_0x59c2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C2E4u;
        // 0x59c2e8: 0x8c620420  lw          $v0, 0x420($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c2e4) {
            ctx->pc = 0x59C30Cu;
            goto label_59c30c;
        }
    }
    ctx->pc = 0x59C2ECu;
label_59c2ec:
    // 0x59c2ec: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x59c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x59c2f0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59C2F0u;
    {
        const bool branch_taken_0x59c2f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x59C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C2F0u;
        // 0x59c2f4: 0x8f839790  lw          $v1, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c2f0) {
            ctx->pc = 0x59C308u;
            goto label_59c308;
        }
    }
    ctx->pc = 0x59C2F8u;
label_59c2f8:
    // 0x59c2f8: 0xc1665c8  jal         func_599720
    ctx->pc = 0x59C2F8u;
    SET_GPR_U32(ctx, 31, 0x59C300u);
    ctx->pc = 0x599720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599720u, 0x59C2F8u, 0x59C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C300u;
label_59c300:
    // 0x59c300: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59C300u;
    {
        const bool branch_taken_0x59c300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C300u;
        // 0x59c304: 0x8f859790  lw          $a1, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c300) {
            ctx->pc = 0x59C324u;
            goto label_59c324;
        }
    }
    ctx->pc = 0x59C308u;
label_59c308:
    // 0x59c308: 0x8c620420  lw          $v0, 0x420($v1)
    ctx->pc = 0x59c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1056)));
label_59c30c:
    // 0x59c30c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59C30Cu;
    {
        const bool branch_taken_0x59c30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C30Cu;
        // 0x59c310: 0x8f859790  lw          $a1, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c30c) {
            ctx->pc = 0x59C324u;
            goto label_59c324;
        }
    }
    ctx->pc = 0x59C314u;
    // 0x59c314: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x59c314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59c318: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59C318u;
    SET_GPR_U32(ctx, 31, 0x59C320u);
    ctx->pc = 0x59C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C318u;
    // 0x59c31c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59C318u, 0x59C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C320u;
label_59c320:
    // 0x59c320: 0x8f859790  lw          $a1, -0x6870($gp)
    ctx->pc = 0x59c320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
label_59c324:
    // 0x59c324: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x59C324u;
    SET_GPR_U32(ctx, 31, 0x59C32Cu);
    ctx->pc = 0x59C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C324u;
    // 0x59c328: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x59C324u, 0x59C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C32Cu;
label_59c32c:
    // 0x59c32c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x59C32Cu;
    SET_GPR_U32(ctx, 31, 0x59C334u);
    ctx->pc = 0x59C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C32Cu;
    // 0x59c330: 0x8f849790  lw          $a0, -0x6870($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x59C32Cu, 0x59C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C334u;
label_59c334:
    // 0x59c334: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x59C334u;
    SET_GPR_U32(ctx, 31, 0x59C33Cu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x59C334u, 0x59C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C33Cu;
label_59c33c:
    // 0x59c33c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59c33cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c340: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x59c340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x59c344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59c344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c348: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x59C348u;
    SET_GPR_U32(ctx, 31, 0x59C350u);
    ctx->pc = 0x59C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C348u;
    // 0x59c34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x59C348u, 0x59C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C350u;
label_59c350:
    // 0x59c350: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x59C350u;
    SET_GPR_U32(ctx, 31, 0x59C358u);
    ctx->pc = 0x59C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C350u;
    // 0x59c354: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x59C350u, 0x59C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C358u;
label_59c358:
    // 0x59c358: 0xc15ebde  jal         func_57AF78
    ctx->pc = 0x59C358u;
    SET_GPR_U32(ctx, 31, 0x59C360u);
    ctx->pc = 0x59C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C358u;
    // 0x59c35c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AF78u, 0x59C358u, 0x59C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C360u;
label_59c360:
    // 0x59c360: 0xaf809790  sw          $zero, -0x6870($gp)
    ctx->pc = 0x59c360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940560), GPR_U32(ctx, 0));
label_59c364:
    // 0x59c364: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59c364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59c368: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59c368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59c36c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59c36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59c370: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59c370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c378: 0x3e00008  jr          $ra
    ctx->pc = 0x59C378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C378u;
        // 0x59c37c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C380u;
}
