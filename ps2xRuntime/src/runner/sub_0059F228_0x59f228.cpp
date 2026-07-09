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

// Function: sub_0059F228
// Address: 0x59f228 - 0x59f4c0
void sub_0059F228_0x59f228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059F228_0x59f228");
#endif

    switch (ctx->pc) {
        case 0x59f250u: goto label_59f250;
        case 0x59f258u: goto label_59f258;
        case 0x59f26cu: goto label_59f26c;
        case 0x59f280u: goto label_59f280;
        case 0x59f2c0u: goto label_59f2c0;
        case 0x59f300u: goto label_59f300;
        case 0x59f30cu: goto label_59f30c;
        case 0x59f330u: goto label_59f330;
        case 0x59f3a0u: goto label_59f3a0;
        case 0x59f3a8u: goto label_59f3a8;
        case 0x59f3b4u: goto label_59f3b4;
        case 0x59f3e0u: goto label_59f3e0;
        case 0x59f3e8u: goto label_59f3e8;
        case 0x59f3f8u: goto label_59f3f8;
        case 0x59f408u: goto label_59f408;
        case 0x59f410u: goto label_59f410;
        case 0x59f420u: goto label_59f420;
        case 0x59f460u: goto label_59f460;
        case 0x59f4a8u: goto label_59f4a8;
        default: break;
    }

    ctx->pc = 0x59f228u;

label_59f228:
    // 0x59f228: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59f228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59f22c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59f22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59f230: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59f230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59f234: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59f234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59f238: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x59f238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f23c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59f23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59f240: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x59f240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f248: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F248u;
    SET_GPR_U32(ctx, 31, 0x59F250u);
    ctx->pc = 0x59F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F248u;
    // 0x59f24c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F248u, 0x59F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F250u;
label_59f250:
    // 0x59f250: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f254: 0x0  nop
    ctx->pc = 0x59f254u;
    // NOP
label_59f258:
    // 0x59f258: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x59f258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59f25c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59F25Cu;
    {
        const bool branch_taken_0x59f25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F25Cu;
        // 0x59f260: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f25c) {
            ctx->pc = 0x59F28Cu;
            goto label_59f28c;
        }
    }
    ctx->pc = 0x59F264u;
    // 0x59f264: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59F264u;
    SET_GPR_U32(ctx, 31, 0x59F26Cu);
    ctx->pc = 0x59F268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F264u;
    // 0x59f268: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59F264u, 0x59F26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F26Cu;
label_59f26c:
    // 0x59f26c: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x59f26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x59f270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59f270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f274: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x59f274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x59f278: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F278u;
    SET_GPR_U32(ctx, 31, 0x59F280u);
    ctx->pc = 0x59F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F278u;
    // 0x59f27c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F278u, 0x59F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F280u;
label_59f280:
    // 0x59f280: 0x1053fff5  beq         $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x59F280u;
    {
        const bool branch_taken_0x59f280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x59F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F280u;
        // 0x59f284: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f280) {
            ctx->pc = 0x59F258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59f258;
        }
    }
    ctx->pc = 0x59F288u;
    // 0x59f288: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x59f288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59f28c:
    // 0x59f28c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59f28cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f290: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59f290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59f294: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59f294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59f298: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59f298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f29c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59f29cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x59F2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F2A4u;
        // 0x59f2a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F2ACu;
    // 0x59f2ac: 0x0  nop
    ctx->pc = 0x59f2acu;
    // NOP
    // 0x59f2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f2b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f2b8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F2B8u;
    SET_GPR_U32(ctx, 31, 0x59F2C0u);
    ctx->pc = 0x59F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F2B8u;
    // 0x59f2bc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F2B8u, 0x59F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F2C0u;
label_59f2c0:
    // 0x59f2c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59f2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59f2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f2c8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x59f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x59f2cc: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x59f2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59f2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x59F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F2D0u;
        // 0x59f2d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F2D8u;
    // 0x59f2d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x59f2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59f2dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x59f2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x59f2e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x59f2e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f2e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x59f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x59f2e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x59f2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59f2ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59f2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x59f2f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x59f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x59f2f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f2f8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F2F8u;
    SET_GPR_U32(ctx, 31, 0x59F300u);
    ctx->pc = 0x59F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F2F8u;
    // 0x59f2fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F2F8u, 0x59F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F300u;
label_59f300:
    // 0x59f300: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f304: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F304u;
    SET_GPR_U32(ctx, 31, 0x59F30Cu);
    ctx->pc = 0x59F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F304u;
    // 0x59f308: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F304u, 0x59F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F30Cu;
label_59f30c:
    // 0x59f30c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59f30cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f310: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x59f310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x59f314: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x59F314u;
    {
        const bool branch_taken_0x59f314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F314u;
        // 0x59f318: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f314) {
            ctx->pc = 0x59F424u;
            goto label_59f424;
        }
    }
    ctx->pc = 0x59F31Cu;
    // 0x59f31c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x59f31cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x59f320: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x59F320u;
    {
        const bool branch_taken_0x59f320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F320u;
        // 0x59f324: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f320) {
            ctx->pc = 0x59F428u;
            goto label_59f428;
        }
    }
    ctx->pc = 0x59F328u;
    // 0x59f328: 0xc181624  jal         func_605890
    ctx->pc = 0x59F328u;
    SET_GPR_U32(ctx, 31, 0x59F330u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x59F328u, 0x59F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F330u;
label_59f330:
    // 0x59f330: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59F330u;
    {
        const bool branch_taken_0x59f330 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x59F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F330u;
        // 0x59f334: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f330) {
            ctx->pc = 0x59F34Cu;
            goto label_59f34c;
        }
    }
    ctx->pc = 0x59F338u;
    // 0x59f338: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59f338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59f33c: 0x0  nop
    ctx->pc = 0x59f33cu;
    // NOP
    // 0x59f340: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59f340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59f344: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x59F344u;
    {
        const bool branch_taken_0x59f344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f344) {
            ctx->pc = 0x59F364u;
            goto label_59f364;
        }
    }
    ctx->pc = 0x59F34Cu;
label_59f34c:
    // 0x59f34c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59f34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x59f350: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x59f350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x59f354: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x59f354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59f358: 0x0  nop
    ctx->pc = 0x59f358u;
    // NOP
    // 0x59f35c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x59f35cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x59f360: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x59f360u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_59f364:
    // 0x59f364: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x59f364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x59f368: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59f368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59f36c: 0x0  nop
    ctx->pc = 0x59f36cu;
    // NOP
    // 0x59f370: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x59f370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59f374: 0x0  nop
    ctx->pc = 0x59f374u;
    // NOP
    // 0x59f378: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x59F378u;
    {
        const bool branch_taken_0x59f378 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F378u;
        // 0x59f37c: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f378) {
            ctx->pc = 0x59F420u;
            goto label_59f420;
        }
    }
    ctx->pc = 0x59F380u;
    // 0x59f380: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x59f380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59f384: 0x3c11fffd  lui         $s1, 0xFFFD
    ctx->pc = 0x59f384u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65533 << 16));
    // 0x59f388: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x59f388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f38c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x59f38cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59f390: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x59f390u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x59f394: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x59f394u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
    // 0x59f398: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x59f398u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x59f39c: 0x0  nop
    ctx->pc = 0x59f39cu;
    // NOP
label_59f3a0:
    // 0x59f3a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F3A0u;
    SET_GPR_U32(ctx, 31, 0x59F3A8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F3A0u, 0x59F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3A8u;
label_59f3a8:
    // 0x59f3a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f3ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59F3ACu;
    SET_GPR_U32(ctx, 31, 0x59F3B4u);
    ctx->pc = 0x59F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F3ACu;
    // 0x59f3b0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59F3ACu, 0x59F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3B4u;
label_59f3b4:
    // 0x59f3b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x59f3b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59f3b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x59f3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x59f3bc: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x59f3bcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59f3c0: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x59f3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x59f3c4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x59F3C4u;
    {
        const bool branch_taken_0x59f3c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F3C4u;
        // 0x59f3c8: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f3c4) {
            ctx->pc = 0x59F3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59f3a0;
        }
    }
    ctx->pc = 0x59F3CCu;
    // 0x59f3cc: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F3CCu;
    {
        const bool branch_taken_0x59f3cc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F3CCu;
        // 0x59f3d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f3cc) {
            ctx->pc = 0x59F3E0u;
            goto label_59f3e0;
        }
    }
    ctx->pc = 0x59F3D4u;
    // 0x59f3d4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x59f3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x59f3d8: 0xc185da0  jal         func_617680
    ctx->pc = 0x59F3D8u;
    SET_GPR_U32(ctx, 31, 0x59F3E0u);
    ctx->pc = 0x59F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F3D8u;
    // 0x59f3dc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x59F3D8u, 0x59F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3E0u;
label_59f3e0:
    // 0x59f3e0: 0xc167c8a  jal         func_59F228
    ctx->pc = 0x59F3E0u;
    SET_GPR_U32(ctx, 31, 0x59F3E8u);
    ctx->pc = 0x59F228u;
    goto label_59f228;
    ctx->pc = 0x59F3E8u;
label_59f3e8:
    // 0x59f3e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x59F3E8u;
    {
        const bool branch_taken_0x59f3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F3E8u;
        // 0x59f3ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f3e8) {
            ctx->pc = 0x59F424u;
            goto label_59f424;
        }
    }
    ctx->pc = 0x59F3F0u;
    // 0x59f3f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F3F0u;
    SET_GPR_U32(ctx, 31, 0x59F3F8u);
    ctx->pc = 0x59F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F3F0u;
    // 0x59f3f4: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F3F0u, 0x59F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F3F8u;
label_59f3f8:
    // 0x59f3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59f3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f3fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59f3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f400: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59F400u;
    SET_GPR_U32(ctx, 31, 0x59F408u);
    ctx->pc = 0x59F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F400u;
    // 0x59f404: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59F400u, 0x59F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F408u;
label_59f408:
    // 0x59f408: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x59F408u;
    SET_GPR_U32(ctx, 31, 0x59F410u);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x59F408u, 0x59F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F410u;
label_59f410:
    // 0x59f410: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F410u;
    {
        const bool branch_taken_0x59f410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F410u;
        // 0x59f414: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f410) {
            ctx->pc = 0x59F420u;
            goto label_59f420;
        }
    }
    ctx->pc = 0x59F418u;
    // 0x59f418: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x59F418u;
    SET_GPR_U32(ctx, 31, 0x59F420u);
    ctx->pc = 0x59F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F418u;
    // 0x59f41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x59F418u, 0x59F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F420u;
label_59f420:
    // 0x59f420: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x59f420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59f424:
    // 0x59f424: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x59f424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59f428:
    // 0x59f428: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x59f428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59f42c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x59f42cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f430: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x59f430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f438: 0x3e00008  jr          $ra
    ctx->pc = 0x59F438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F438u;
        // 0x59f43c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F440u;
    // 0x59f440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59f444: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x59f444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x59f448: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59f448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59f44c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59f44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59f450: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59f450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f458: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F458u;
    SET_GPR_U32(ctx, 31, 0x59F460u);
    ctx->pc = 0x59F45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F458u;
    // 0x59f45c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F458u, 0x59F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F460u;
label_59f460:
    // 0x59f460: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59f460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f464: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x59f464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x59f468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59F468u;
    {
        const bool branch_taken_0x59f468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F468u;
        // 0x59f46c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f468) {
            ctx->pc = 0x59F484u;
            goto label_59f484;
        }
    }
    ctx->pc = 0x59F470u;
    // 0x59f470: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F470u;
    {
        const bool branch_taken_0x59f470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F470u;
        // 0x59f474: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f470) {
            ctx->pc = 0x59F480u;
            goto label_59f480;
        }
    }
    ctx->pc = 0x59F478u;
    // 0x59f478: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x59f478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59f47c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x59f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_59f480:
    // 0x59f480: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59f480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_59f484:
    // 0x59f484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59f484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59f488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f490: 0x3e00008  jr          $ra
    ctx->pc = 0x59F490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F490u;
        // 0x59f494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F498u;
    // 0x59f498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59f498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59f49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f4a0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F4A0u;
    SET_GPR_U32(ctx, 31, 0x59F4A8u);
    ctx->pc = 0x59F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F4A0u;
    // 0x59f4a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F4A0u, 0x59F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F4A8u;
label_59f4a8:
    // 0x59f4a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59f4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f4b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x59f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x59f4b4: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x59f4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59f4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x59F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F4B8u;
        // 0x59f4bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F4C0u;
}
