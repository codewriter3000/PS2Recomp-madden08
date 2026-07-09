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

// Function: FUN_00331220
// Address: 0x331220 - 0x331338
void FUN_00331220_0x331220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00331220_0x331220");
#endif

    switch (ctx->pc) {
        case 0x3312b8u: goto label_3312b8;
        case 0x3312c4u: goto label_3312c4;
        case 0x3312dcu: goto label_3312dc;
        case 0x3312e8u: goto label_3312e8;
        case 0x331314u: goto label_331314;
        default: break;
    }

    ctx->pc = 0x331220u;

    // 0x331220: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x331220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x331224: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x331224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331228: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x331228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x33122c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33122cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x331230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x331230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331234: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x331234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x331238: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x331238u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x33123c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33123cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x331240: 0x3112ffff  andi        $s2, $t0, 0xFFFF
    ctx->pc = 0x331240u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x331244: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x331244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x331248: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x331248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33124c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x33124cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x331250: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x331250u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x331254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x331258: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x331258u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33125c: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x33125cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x331260: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x331260u;
    {
        const bool branch_taken_0x331260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x331264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331260u;
        // 0x331264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331260) {
            ctx->pc = 0x331274u;
            goto label_331274;
        }
    }
    ctx->pc = 0x331268u;
    // 0x331268: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x331268u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x33126c: 0x10520002  beq         $v0, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x33126Cu;
    {
        const bool branch_taken_0x33126c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x33126c) {
            ctx->pc = 0x331278u;
            goto label_331278;
        }
    }
    ctx->pc = 0x331274u;
label_331274:
    // 0x331274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x331274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_331278:
    // 0x331278: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x331278u;
    {
        const bool branch_taken_0x331278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331278u;
        // 0x33127c: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x331278) {
            ctx->pc = 0x3312A4u;
            goto label_3312a4;
        }
    }
    ctx->pc = 0x331280u;
    // 0x331280: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x331280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x331284: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x331284u;
    {
        const bool branch_taken_0x331284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x331284) {
            ctx->pc = 0x331298u;
            goto label_331298;
        }
    }
    ctx->pc = 0x33128Cu;
    // 0x33128c: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x33128cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x331290: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x331290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x331294: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x331294u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_331298:
    // 0x331298: 0x12230002  beq         $s1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x331298u;
    {
        const bool branch_taken_0x331298 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x33129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331298u;
        // 0x33129c: 0x3a42ffff  xori        $v0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x331298) {
            ctx->pc = 0x3312A4u;
            goto label_3312a4;
        }
    }
    ctx->pc = 0x3312A0u;
    // 0x3312a0: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x3312a0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3312a4:
    // 0x3312a4: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3312A4u;
    {
        const bool branch_taken_0x3312a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3312a4) {
            ctx->pc = 0x3312A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3312A4u;
            // 0x3312a8: 0xa6110008  sh          $s1, 0x8($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3312C8u;
            goto label_3312c8;
        }
    }
    ctx->pc = 0x3312ACu;
    // 0x3312ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3312acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3312b0: 0xc0cba6c  jal         func_32E9B0
    ctx->pc = 0x3312B0u;
    SET_GPR_U32(ctx, 31, 0x3312B8u);
    ctx->pc = 0x3312B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3312B0u;
    // 0x3312b4: 0x96050008  lhu         $a1, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9B0u, 0x3312B0u, 0x3312B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3312B8u;
label_3312b8:
    // 0x3312b8: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x3312b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3312bc: 0xc0cb5ce  jal         func_32D738
    ctx->pc = 0x3312BCu;
    SET_GPR_U32(ctx, 31, 0x3312C4u);
    ctx->pc = 0x3312C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3312BCu;
    // 0x3312c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D738u, 0x3312BCu, 0x3312C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3312C4u;
label_3312c4:
    // 0x3312c4: 0xa6110008  sh          $s1, 0x8($s0)
    ctx->pc = 0x3312c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 17));
label_3312c8:
    // 0x3312c8: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x3312C8u;
    {
        const bool branch_taken_0x3312c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3312CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3312C8u;
        // 0x3312cc: 0xa612000a  sh          $s2, 0xA($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3312c8) {
            ctx->pc = 0x3312ECu;
            goto label_3312ec;
        }
    }
    ctx->pc = 0x3312D0u;
    // 0x3312d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3312d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3312d4: 0xc0cba6c  jal         func_32E9B0
    ctx->pc = 0x3312D4u;
    SET_GPR_U32(ctx, 31, 0x3312DCu);
    ctx->pc = 0x3312D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3312D4u;
    // 0x3312d8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9B0u, 0x3312D4u, 0x3312DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3312DCu;
label_3312dc:
    // 0x3312dc: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x3312dcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3312e0: 0xc0cb590  jal         func_32D640
    ctx->pc = 0x3312E0u;
    SET_GPR_U32(ctx, 31, 0x3312E8u);
    ctx->pc = 0x3312E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3312E0u;
    // 0x3312e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D640u, 0x3312E0u, 0x3312E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3312E8u;
label_3312e8:
    // 0x3312e8: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x3312e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_3312ec:
    // 0x3312ec: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x3312ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3312f0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x3312f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3312f4: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3312F4u;
    {
        const bool branch_taken_0x3312f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3312f4) {
            ctx->pc = 0x3312F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3312F4u;
            // 0x3312f8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x331318u;
            goto label_331318;
        }
    }
    ctx->pc = 0x3312FCu;
    // 0x3312fc: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x3312fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x331300: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x331300u;
    {
        const bool branch_taken_0x331300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x331304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331300u;
        // 0x331304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x331300) {
            ctx->pc = 0x331314u;
            goto label_331314;
        }
    }
    ctx->pc = 0x331308u;
    // 0x331308: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x331308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33130c: 0xc0cc41a  jal         func_331068
    ctx->pc = 0x33130Cu;
    SET_GPR_U32(ctx, 31, 0x331314u);
    ctx->pc = 0x331310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33130Cu;
    // 0x331310: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331068u, 0x33130Cu, 0x331314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331314u;
label_331314:
    // 0x331314: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x331314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_331318:
    // 0x331318: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x331318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33131c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33131cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x331320: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x331320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x331324: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x331324u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x331328: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x331328u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33132c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33132cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x331330: 0x3e00008  jr          $ra
    ctx->pc = 0x331330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331330u;
        // 0x331334: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331338u;
}
