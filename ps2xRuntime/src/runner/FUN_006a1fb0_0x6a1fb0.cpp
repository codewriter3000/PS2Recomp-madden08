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

// Function: FUN_006a1fb0
// Address: 0x6a1fb0 - 0x6a2080
void FUN_006a1fb0_0x6a1fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1fb0_0x6a1fb0");
#endif

    switch (ctx->pc) {
        case 0x6a1ffcu: goto label_6a1ffc;
        case 0x6a2010u: goto label_6a2010;
        case 0x6a201cu: goto label_6a201c;
        case 0x6a2030u: goto label_6a2030;
        default: break;
    }

    ctx->pc = 0x6a1fb0u;

    // 0x6a1fb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a1fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a1fb4: 0x8382b3a8  lb          $v0, -0x4C58($gp)
    ctx->pc = 0x6a1fb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947752)));
    // 0x6a1fb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a1fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a1fbc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6a1fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1fc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a1fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a1fc4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6a1fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1fc8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6a1fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6a1fcc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6a1fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1fd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a1fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a1fd4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6a1fd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1fd8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6A1FD8u;
    {
        const bool branch_taken_0x6a1fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1FD8u;
        // 0x6a1fdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1fd8) {
            ctx->pc = 0x6A2038u;
            goto label_6a2038;
        }
    }
    ctx->pc = 0x6A1FE0u;
    // 0x6a1fe0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a1fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a1fe4: 0x8f83b3a4  lw          $v1, -0x4C5C($gp)
    ctx->pc = 0x6a1fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947748)));
    // 0x6a1fe8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a1fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a1fec: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A1FECu;
    {
        const bool branch_taken_0x6a1fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A1FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1FECu;
        // 0x6a1ff0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1fec) {
            ctx->pc = 0x6A203Cu;
            goto label_6a203c;
        }
    }
    ctx->pc = 0x6A1FF4u;
    // 0x6a1ff4: 0xc11c5dc  jal         func_471770
    ctx->pc = 0x6A1FF4u;
    SET_GPR_U32(ctx, 31, 0x6A1FFCu);
    ctx->pc = 0x471770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471770u, 0x6A1FF4u, 0x6A1FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1FFCu;
label_6a1ffc:
    // 0x6a1ffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a1ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2000: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6a2000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2004: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a2004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2008: 0xc11c67c  jal         func_4719F0
    ctx->pc = 0x6A2008u;
    SET_GPR_U32(ctx, 31, 0x6A2010u);
    ctx->pc = 0x6A200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2008u;
    // 0x6a200c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4719F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4719F0u, 0x6A2008u, 0x6A2010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2010u;
label_6a2010:
    // 0x6a2010: 0x8f84b3a4  lw          $a0, -0x4C5C($gp)
    ctx->pc = 0x6a2010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947748)));
    // 0x6a2014: 0xc11c6c6  jal         func_471B18
    ctx->pc = 0x6A2014u;
    SET_GPR_U32(ctx, 31, 0x6A201Cu);
    ctx->pc = 0x6A2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2014u;
    // 0x6a2018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471B18u, 0x6A2014u, 0x6A201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A201Cu;
label_6a201c:
    // 0x6a201c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a201cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a2020: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6a2020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2024: 0x24a58b20  addiu       $a1, $a1, -0x74E0
    ctx->pc = 0x6a2024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937376));
    // 0x6a2028: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A2028u;
    SET_GPR_U32(ctx, 31, 0x6A2030u);
    ctx->pc = 0x6A202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2028u;
    // 0x6a202c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A2028u, 0x6A2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2030u;
label_6a2030:
    // 0x6a2030: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A2030u;
    {
        const bool branch_taken_0x6a2030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2030u;
        // 0x6a2034: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2030) {
            ctx->pc = 0x6A2068u;
            goto label_6a2068;
        }
    }
    ctx->pc = 0x6A2038u;
label_6a2038:
    // 0x6a2038: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a2038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6a203c:
    // 0x6a203c: 0x24468b30  addiu       $a2, $v0, -0x74D0
    ctx->pc = 0x6a203cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x6a2040: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a2040u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a2044: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a2044u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a2048: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x6a2048u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a204c: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x6a204cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a2050: 0x24468b30  addiu       $a2, $v0, -0x74D0
    ctx->pc = 0x6a2050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x6a2054: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a2054u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6a2058: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a2058u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6a205c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x6a205cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a2060: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x6a2060u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a2064: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a2064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6a2068:
    // 0x6a2068: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a2068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a206c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a206cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a2070: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6a2070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2078: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2078u;
        // 0x6a207c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2080u;
}
