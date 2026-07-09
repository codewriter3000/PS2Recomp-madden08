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

// Function: FUN_007f62b8
// Address: 0x7f62b8 - 0x7f63c0
void FUN_007f62b8_0x7f62b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f62b8_0x7f62b8");
#endif

    switch (ctx->pc) {
        case 0x7f6348u: goto label_7f6348;
        case 0x7f6354u: goto label_7f6354;
        case 0x7f6360u: goto label_7f6360;
        case 0x7f6384u: goto label_7f6384;
        case 0x7f6398u: goto label_7f6398;
        default: break;
    }

    ctx->pc = 0x7f62b8u;

    // 0x7f62b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f62b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f62bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f62c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f62c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f62c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f62c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f62c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f62c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f62cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f62ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f62d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f62d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f62d4: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x7f62d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f62d8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F62D8u;
    {
        const bool branch_taken_0x7f62d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F62D8u;
        // 0x7f62dc: 0x26120010  addiu       $s2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f62d8) {
            ctx->pc = 0x7F6300u;
            goto label_7f6300;
        }
    }
    ctx->pc = 0x7F62E0u;
    // 0x7f62e0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x7f62e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7f62e4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7F62E4u;
    {
        const bool branch_taken_0x7f62e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f62e4) {
            ctx->pc = 0x7F62E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F62E4u;
            // 0x7f62e8: 0x9203000a  lbu         $v1, 0xA($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F6320u;
            goto label_7f6320;
        }
    }
    ctx->pc = 0x7F62ECu;
    // 0x7f62ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f62ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f62f0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F62F0u;
    {
        const bool branch_taken_0x7f62f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F62F0u;
        // 0x7f62f4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f62f0) {
            ctx->pc = 0x7F6314u;
            goto label_7f6314;
        }
    }
    ctx->pc = 0x7F62F8u;
    // 0x7f62f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7F62F8u;
    {
        const bool branch_taken_0x7f62f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F62FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F62F8u;
        // 0x7f62fc: 0x9203000a  lbu         $v1, 0xA($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f62f8) {
            ctx->pc = 0x7F6320u;
            goto label_7f6320;
        }
    }
    ctx->pc = 0x7F6300u;
label_7f6300:
    // 0x7f6300: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f6300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f6304: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7f6304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7f6308: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7f6308u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f630c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F630Cu;
    {
        const bool branch_taken_0x7f630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F630Cu;
        // 0x7f6310: 0xa6030006  sh          $v1, 0x6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f630c) {
            ctx->pc = 0x7F631Cu;
            goto label_7f631c;
        }
    }
    ctx->pc = 0x7F6314u;
label_7f6314:
    // 0x7f6314: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x7f6314u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f6318: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7f6318u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_7f631c:
    // 0x7f631c: 0x9203000a  lbu         $v1, 0xA($s0)
    ctx->pc = 0x7f631cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
label_7f6320:
    // 0x7f6320: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7f6320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7f6324: 0x2442cf88  addiu       $v0, $v0, -0x3078
    ctx->pc = 0x7f6324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954888));
    // 0x7f6328: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7f6328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7f632c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f632cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f6330: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x7f6330u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f6334: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7f6334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f6338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f6338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f633c: 0xa2420005  sb          $v0, 0x5($s2)
    ctx->pc = 0x7f633cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6340: 0xc1fd80e  jal         func_7F6038
    ctx->pc = 0x7F6340u;
    SET_GPR_U32(ctx, 31, 0x7F6348u);
    ctx->pc = 0x7F6344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6340u;
    // 0x7f6344: 0x96050006  lhu         $a1, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6038u, 0x7F6340u, 0x7F6348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6348u;
label_7f6348:
    // 0x7f6348: 0xa2420004  sb          $v0, 0x4($s2)
    ctx->pc = 0x7f6348u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f634c: 0xc1fd6c2  jal         func_7F5B08
    ctx->pc = 0x7F634Cu;
    SET_GPR_U32(ctx, 31, 0x7F6354u);
    ctx->pc = 0x7F6350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F634Cu;
    // 0x7f6350: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5B08u, 0x7F634Cu, 0x7F6354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6354u;
label_7f6354:
    // 0x7f6354: 0xa2420006  sb          $v0, 0x6($s2)
    ctx->pc = 0x7f6354u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6358: 0xc1fd6c2  jal         func_7F5B08
    ctx->pc = 0x7F6358u;
    SET_GPR_U32(ctx, 31, 0x7F6360u);
    ctx->pc = 0x7F635Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6358u;
    // 0x7f635c: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5B08u, 0x7F6358u, 0x7F6360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6360u;
label_7f6360:
    // 0x7f6360: 0xa2420007  sb          $v0, 0x7($s2)
    ctx->pc = 0x7f6360u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6364: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x7f6364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x7f6368: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7f6368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f636c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F636Cu;
    {
        const bool branch_taken_0x7f636c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7F6370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F636Cu;
        // 0x7f6370: 0x96060004  lhu         $a2, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f636c) {
            ctx->pc = 0x7F638Cu;
            goto label_7f638c;
        }
    }
    ctx->pc = 0x7F6374u;
    // 0x7f6374: 0x9204000a  lbu         $a0, 0xA($s0)
    ctx->pc = 0x7f6374u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f6378: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x7f6378u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f637c: 0xc1fdcca  jal         func_7F7328
    ctx->pc = 0x7F637Cu;
    SET_GPR_U32(ctx, 31, 0x7F6384u);
    ctx->pc = 0x7F6380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F637Cu;
    // 0x7f6380: 0x2484fff9  addiu       $a0, $a0, -0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7328u, 0x7F637Cu, 0x7F6384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6384u;
label_7f6384:
    // 0x7f6384: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6384u;
    {
        const bool branch_taken_0x7f6384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6384u;
        // 0x7f6388: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6384) {
            ctx->pc = 0x7F639Cu;
            goto label_7f639c;
        }
    }
    ctx->pc = 0x7F638Cu;
label_7f638c:
    // 0x7f638c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f638cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6390: 0xc1fd7dc  jal         func_7F5F70
    ctx->pc = 0x7F6390u;
    SET_GPR_U32(ctx, 31, 0x7F6398u);
    ctx->pc = 0x7F6394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6390u;
    // 0x7f6394: 0x96050006  lhu         $a1, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5F70u, 0x7F6390u, 0x7F6398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6398u;
label_7f6398:
    // 0x7f6398: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x7f6398u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
label_7f639c:
    // 0x7f639c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7f639cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7f63a0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x7f63a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x7f63a4: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7f63a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f63a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f63a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f63ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f63acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f63b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f63b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f63b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f63b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f63b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F63B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F63B8u;
        // 0x7f63bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F63B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F63C0u;
}
