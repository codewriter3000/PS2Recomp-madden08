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

// Function: FUN_005da188
// Address: 0x5da188 - 0x5da3ec
void FUN_005da188_0x5da188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005da188_0x5da188");
#endif

    switch (ctx->pc) {
        case 0x5da1b4u: goto label_5da1b4;
        case 0x5da1bcu: goto label_5da1bc;
        case 0x5da1d0u: goto label_5da1d0;
        case 0x5da1e0u: goto label_5da1e0;
        case 0x5da1f4u: goto label_5da1f4;
        case 0x5da208u: goto label_5da208;
        case 0x5da22cu: goto label_5da22c;
        case 0x5da268u: goto label_5da268;
        case 0x5da274u: goto label_5da274;
        case 0x5da28cu: goto label_5da28c;
        case 0x5da294u: goto label_5da294;
        case 0x5da2a0u: goto label_5da2a0;
        case 0x5da2bcu: goto label_5da2bc;
        case 0x5da2c8u: goto label_5da2c8;
        case 0x5da2d0u: goto label_5da2d0;
        case 0x5da2e4u: goto label_5da2e4;
        case 0x5da2fcu: goto label_5da2fc;
        case 0x5da32cu: goto label_5da32c;
        case 0x5da334u: goto label_5da334;
        case 0x5da344u: goto label_5da344;
        case 0x5da36cu: goto label_5da36c;
        case 0x5da37cu: goto label_5da37c;
        case 0x5da394u: goto label_5da394;
        case 0x5da39cu: goto label_5da39c;
        case 0x5da3b4u: goto label_5da3b4;
        default: break;
    }

    ctx->pc = 0x5da188u;

    // 0x5da188: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5da188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5da18c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5da18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5da190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5da190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da194: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5da194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5da198: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5da198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5da19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da1a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5da1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5da1a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5da1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da1a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5da1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5da1ac: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x5DA1ACu;
    SET_GPR_U32(ctx, 31, 0x5DA1B4u);
    ctx->pc = 0x5DA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA1ACu;
    // 0x5da1b0: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x5DA1ACu, 0x5DA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1B4u;
label_5da1b4:
    // 0x5da1b4: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA1B4u;
    SET_GPR_U32(ctx, 31, 0x5DA1BCu);
    ctx->pc = 0x5DA1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA1B4u;
    // 0x5da1b8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA1B4u, 0x5DA1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1BCu;
label_5da1bc:
    // 0x5da1bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5da1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5da1c0: 0x10430082  beq         $v0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x5DA1C0u;
    {
        const bool branch_taken_0x5da1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA1C0u;
        // 0x5da1c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da1c0) {
            ctx->pc = 0x5DA3CCu;
            goto label_5da3cc;
        }
    }
    ctx->pc = 0x5DA1C8u;
    // 0x5da1c8: 0xc1a08b2  jal         func_6822C8
    ctx->pc = 0x5DA1C8u;
    SET_GPR_U32(ctx, 31, 0x5DA1D0u);
    ctx->pc = 0x6822C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C8u, 0x5DA1C8u, 0x5DA1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1D0u;
label_5da1d0:
    // 0x5da1d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DA1D0u;
    {
        const bool branch_taken_0x5da1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA1D0u;
        // 0x5da1d4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da1d0) {
            ctx->pc = 0x5DA1E4u;
            goto label_5da1e4;
        }
    }
    ctx->pc = 0x5DA1D8u;
    // 0x5da1d8: 0xc1a089a  jal         func_682268
    ctx->pc = 0x5DA1D8u;
    SET_GPR_U32(ctx, 31, 0x5DA1E0u);
    ctx->pc = 0x682268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682268u, 0x5DA1D8u, 0x5DA1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1E0u;
label_5da1e0:
    // 0x5da1e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5da1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5da1e4:
    // 0x5da1e4: 0x26650a78  addiu       $a1, $s3, 0xA78
    ctx->pc = 0x5da1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2680));
    // 0x5da1e8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5da1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5da1ec: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5DA1ECu;
    SET_GPR_U32(ctx, 31, 0x5DA1F4u);
    ctx->pc = 0x5DA1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA1ECu;
    // 0x5da1f0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5DA1ECu, 0x5DA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA1F4u;
label_5da1f4:
    // 0x5da1f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5da1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5da1f8: 0x14430074  bne         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x5DA1F8u;
    {
        const bool branch_taken_0x5da1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA1F8u;
        // 0x5da1fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da1f8) {
            ctx->pc = 0x5DA3CCu;
            goto label_5da3cc;
        }
    }
    ctx->pc = 0x5DA200u;
    // 0x5da200: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA200u;
    SET_GPR_U32(ctx, 31, 0x5DA208u);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA200u, 0x5DA208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA208u;
label_5da208:
    // 0x5da208: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DA208u;
    {
        const bool branch_taken_0x5da208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DA20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA208u;
        // 0x5da20c: 0x8f8299f4  lw          $v0, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da208) {
            ctx->pc = 0x5DA224u;
            goto label_5da224;
        }
    }
    ctx->pc = 0x5DA210u;
    // 0x5da210: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5da210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da214: 0x90620060  lbu         $v0, 0x60($v1)
    ctx->pc = 0x5da214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x5da218: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5da218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5da21c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DA21Cu;
    {
        const bool branch_taken_0x5da21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA21Cu;
        // 0x5da220: 0xa0620060  sb          $v0, 0x60($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da21c) {
            ctx->pc = 0x5DA22Cu;
            goto label_5da22c;
        }
    }
    ctx->pc = 0x5DA224u;
label_5da224:
    // 0x5da224: 0xc176d30  jal         func_5DB4C0
    ctx->pc = 0x5DA224u;
    SET_GPR_U32(ctx, 31, 0x5DA22Cu);
    ctx->pc = 0x5DA228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA224u;
    // 0x5da228: 0xac40004c  sw          $zero, 0x4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4C0u, 0x5DA224u, 0x5DA22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA22Cu;
label_5da22c:
    // 0x5da22c: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5da22cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da230: 0x90820060  lbu         $v0, 0x60($a0)
    ctx->pc = 0x5da230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x5da234: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5da234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5da238: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5DA238u;
    {
        const bool branch_taken_0x5da238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da238) {
            ctx->pc = 0x5DA374u;
            goto label_5da374;
        }
    }
    ctx->pc = 0x5DA240u;
    // 0x5da240: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5da240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5da244: 0x90920009  lbu         $s2, 0x9($a0)
    ctx->pc = 0x5da244u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x5da248: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5da248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5da24c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5da24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5da250: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DA250u;
    {
        const bool branch_taken_0x5da250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA250u;
        // 0x5da254: 0xc4600008  lwc1        $f0, 0x8($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da250) {
            ctx->pc = 0x5DA25Cu;
            goto label_5da25c;
        }
    }
    ctx->pc = 0x5DA258u;
    // 0x5da258: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5da258u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_5da25c:
    // 0x5da25c: 0xc474000c  lwc1        $f20, 0xC($v1)
    ctx->pc = 0x5da25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5da260: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA260u;
    SET_GPR_U32(ctx, 31, 0x5DA268u);
    ctx->pc = 0x5DA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA260u;
    // 0x5da264: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA260u, 0x5DA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA268u;
label_5da268:
    // 0x5da268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5da268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da26c: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5DA26Cu;
    SET_GPR_U32(ctx, 31, 0x5DA274u);
    ctx->pc = 0x5DA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA26Cu;
    // 0x5da270: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5DA26Cu, 0x5DA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA274u;
label_5da274:
    // 0x5da274: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5da274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da278: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5da278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da27c: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x5da27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5da280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5da280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da284: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA284u;
    SET_GPR_U32(ctx, 31, 0x5DA28Cu);
    ctx->pc = 0x5DA288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA284u;
    // 0x5da288: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA284u, 0x5DA28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA28Cu;
label_5da28c:
    // 0x5da28c: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA28Cu;
    SET_GPR_U32(ctx, 31, 0x5DA294u);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA28Cu, 0x5DA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA294u;
label_5da294:
    // 0x5da294: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5da294u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5da298: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5DA298u;
    SET_GPR_U32(ctx, 31, 0x5DA2A0u);
    ctx->pc = 0x5DA29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA298u;
    // 0x5da29c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5DA298u, 0x5DA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2A0u;
label_5da2a0:
    // 0x5da2a0: 0x4600a505  abs.s       $f20, $f20
    ctx->pc = 0x5da2a0u;
    ctx->f[20] = FPU_ABS_S(ctx->f[20]);
    // 0x5da2a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5da2a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5da2a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5da2acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2b0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x5da2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5da2b4: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA2B4u;
    SET_GPR_U32(ctx, 31, 0x5DA2BCu);
    ctx->pc = 0x5DA2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2B4u;
    // 0x5da2b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA2B4u, 0x5DA2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2BCu;
label_5da2bc:
    // 0x5da2bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5da2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da2c0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5DA2C0u;
    SET_GPR_U32(ctx, 31, 0x5DA2C8u);
    ctx->pc = 0x5DA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2C0u;
    // 0x5da2c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5DA2C0u, 0x5DA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2C8u;
label_5da2c8:
    // 0x5da2c8: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5DA2C8u;
    SET_GPR_U32(ctx, 31, 0x5DA2D0u);
    ctx->pc = 0x5DA2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2C8u;
    // 0x5da2cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5DA2C8u, 0x5DA2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2D0u;
label_5da2d0:
    // 0x5da2d0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5da2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5da2d4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5da2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5da2d8: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x5da2d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5da2dc: 0xc179924  jal         func_5E6490
    ctx->pc = 0x5DA2DCu;
    SET_GPR_U32(ctx, 31, 0x5DA2E4u);
    ctx->pc = 0x5DA2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA2DCu;
    // 0x5da2e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6490u, 0x5DA2DCu, 0x5DA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2E4u;
label_5da2e4:
    // 0x5da2e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5da2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5da2e8: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5da2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5da2ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA2ECu;
    {
        const bool branch_taken_0x5da2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA2ECu;
        // 0x5da2f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da2ec) {
            ctx->pc = 0x5DA304u;
            goto label_5da304;
        }
    }
    ctx->pc = 0x5DA2F4u;
    // 0x5da2f4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5DA2F4u;
    SET_GPR_U32(ctx, 31, 0x5DA2FCu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5DA2F4u, 0x5DA2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA2FCu;
label_5da2fc:
    // 0x5da2fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DA2FCu;
    {
        const bool branch_taken_0x5da2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA2FCu;
        // 0x5da300: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da2fc) {
            ctx->pc = 0x5DA308u;
            goto label_5da308;
        }
    }
    ctx->pc = 0x5DA304u;
label_5da304:
    // 0x5da304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5da304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5da308:
    // 0x5da308: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5DA308u;
    {
        const bool branch_taken_0x5da308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA308u;
        // 0x5da30c: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da308) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA310u;
    // 0x5da310: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5da310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5da314: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5da314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5da318: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5da318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5da31c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DA31Cu;
    {
        const bool branch_taken_0x5da31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da31c) {
            ctx->pc = 0x5DA33Cu;
            goto label_5da33c;
        }
    }
    ctx->pc = 0x5DA324u;
    // 0x5da324: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DA324u;
    SET_GPR_U32(ctx, 31, 0x5DA32Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DA324u, 0x5DA32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA32Cu;
label_5da32c:
    // 0x5da32c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DA32Cu;
    SET_GPR_U32(ctx, 31, 0x5DA334u);
    ctx->pc = 0x5DA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA32Cu;
    // 0x5da330: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DA32Cu, 0x5DA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA334u;
label_5da334:
    // 0x5da334: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DA334u;
    {
        const bool branch_taken_0x5da334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5da334) {
            ctx->pc = 0x5DA364u;
            goto label_5da364;
        }
    }
    ctx->pc = 0x5DA33Cu;
label_5da33c:
    // 0x5da33c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DA33Cu;
    SET_GPR_U32(ctx, 31, 0x5DA344u);
    ctx->pc = 0x5DA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA33Cu;
    // 0x5da340: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DA33Cu, 0x5DA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA344u;
label_5da344:
    // 0x5da344: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x5da344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x5da348: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5DA348u;
    {
        const bool branch_taken_0x5da348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA348u;
        // 0x5da34c: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da348) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA350u;
    // 0x5da350: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x5da350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x5da354: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x5da354u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5da358: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5da358u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5da35c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5DA35Cu;
    {
        const bool branch_taken_0x5da35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA35Cu;
        // 0x5da360: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da35c) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA364u;
label_5da364:
    // 0x5da364: 0xc1040c2  jal         func_410308
    ctx->pc = 0x5DA364u;
    SET_GPR_U32(ctx, 31, 0x5DA36Cu);
    ctx->pc = 0x410308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410308u, 0x5DA364u, 0x5DA36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA36Cu;
label_5da36c:
    // 0x5da36c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5DA36Cu;
    {
        const bool branch_taken_0x5da36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA36Cu;
        // 0x5da370: 0x8f8399f4  lw          $v1, -0x660C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da36c) {
            ctx->pc = 0x5DA3B8u;
            goto label_5da3b8;
        }
    }
    ctx->pc = 0x5DA374u;
label_5da374:
    // 0x5da374: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA374u;
    SET_GPR_U32(ctx, 31, 0x5DA37Cu);
    ctx->pc = 0x5DA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA374u;
    // 0x5da378: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA374u, 0x5DA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA37Cu;
label_5da37c:
    // 0x5da37c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5da37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da380: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x5da380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5da384: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5da384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da388: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5da388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da38c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA38Cu;
    SET_GPR_U32(ctx, 31, 0x5DA394u);
    ctx->pc = 0x5DA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA38Cu;
    // 0x5da390: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA38Cu, 0x5DA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA394u;
label_5da394:
    // 0x5da394: 0xc1a0990  jal         func_682640
    ctx->pc = 0x5DA394u;
    SET_GPR_U32(ctx, 31, 0x5DA39Cu);
    ctx->pc = 0x682640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682640u, 0x5DA394u, 0x5DA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA39Cu;
label_5da39c:
    // 0x5da39c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5da39cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3a0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x5da3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5da3a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5da3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5da3a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3ac: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5DA3ACu;
    SET_GPR_U32(ctx, 31, 0x5DA3B4u);
    ctx->pc = 0x5DA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA3ACu;
    // 0x5da3b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5DA3ACu, 0x5DA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA3B4u;
label_5da3b4:
    // 0x5da3b4: 0x8f8399f4  lw          $v1, -0x660C($gp)
    ctx->pc = 0x5da3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
label_5da3b8:
    // 0x5da3b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5da3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da3bc: 0xa060005e  sb          $zero, 0x5E($v1)
    ctx->pc = 0x5da3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x5da3c0: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5da3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da3c4: 0xa040005f  sb          $zero, 0x5F($v0)
    ctx->pc = 0x5da3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 95), (uint8_t)GPR_U32(ctx, 0));
    // 0x5da3c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5da3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5da3cc:
    // 0x5da3cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5da3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5da3d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5da3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5da3d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5da3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5da3d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5da3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5da3dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5da3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5da3e0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5da3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5da3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA3E4u;
        // 0x5da3e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA3ECu;
}
