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

// Function: FUN_004e6568
// Address: 0x4e6568 - 0x4e6900
void FUN_004e6568_0x4e6568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6568_0x4e6568");
#endif

    switch (ctx->pc) {
        case 0x4e6594u: goto label_4e6594;
        case 0x4e659cu: goto label_4e659c;
        case 0x4e65bcu: goto label_4e65bc;
        case 0x4e65fcu: goto label_4e65fc;
        case 0x4e6698u: goto label_4e6698;
        case 0x4e66e4u: goto label_4e66e4;
        case 0x4e670cu: goto label_4e670c;
        case 0x4e6718u: goto label_4e6718;
        case 0x4e6728u: goto label_4e6728;
        case 0x4e6738u: goto label_4e6738;
        case 0x4e6780u: goto label_4e6780;
        case 0x4e67dcu: goto label_4e67dc;
        case 0x4e67e4u: goto label_4e67e4;
        case 0x4e67f4u: goto label_4e67f4;
        case 0x4e6830u: goto label_4e6830;
        case 0x4e6838u: goto label_4e6838;
        case 0x4e6860u: goto label_4e6860;
        case 0x4e6868u: goto label_4e6868;
        case 0x4e688cu: goto label_4e688c;
        case 0x4e68a4u: goto label_4e68a4;
        case 0x4e68b8u: goto label_4e68b8;
        case 0x4e68c4u: goto label_4e68c4;
        default: break;
    }

    ctx->pc = 0x4e6568u;

    // 0x4e6568: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e6568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e656c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e656cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6570: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e6570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e6574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e6574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6578: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e6578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e657c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e657cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e6580: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e6580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e6584: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4e6584u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e6588: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4e6588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4e658c: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E658Cu;
    SET_GPR_U32(ctx, 31, 0x4E6594u);
    ctx->pc = 0x4E6590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E658Cu;
    // 0x4e6590: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E658Cu, 0x4E6594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6594u;
label_4e6594:
    // 0x4e6594: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E6594u;
    SET_GPR_U32(ctx, 31, 0x4E659Cu);
    ctx->pc = 0x4E6598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6594u;
    // 0x4e6598: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E6594u, 0x4E659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E659Cu;
label_4e659c:
    // 0x4e659c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x4e659cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e65a0: 0x240200ba  addiu       $v0, $zero, 0xBA
    ctx->pc = 0x4e65a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x4e65a4: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E65A4u;
    {
        const bool branch_taken_0x4e65a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E65A4u;
        // 0x4e65a8: 0x240200a7  addiu       $v0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e65a4) {
            ctx->pc = 0x4E65D0u;
            goto label_4e65d0;
        }
    }
    ctx->pc = 0x4E65ACu;
    // 0x4e65ac: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e65acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e65b0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e65b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e65b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E65B4u;
    {
        const bool branch_taken_0x4e65b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E65B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E65B4u;
        // 0x4e65b8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e65b4) {
            ctx->pc = 0x4E65C4u;
            goto label_4e65c4;
        }
    }
    ctx->pc = 0x4E65BCu;
label_4e65bc:
    // 0x4e65bc: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x4E65BCu;
    {
        const bool branch_taken_0x4e65bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E65BCu;
        // 0x4e65c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e65bc) {
            ctx->pc = 0x4E68E4u;
            goto label_4e68e4;
        }
    }
    ctx->pc = 0x4E65C4u;
label_4e65c4:
    // 0x4e65c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e65c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e65c8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e65c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e65cc: 0x240200a7  addiu       $v0, $zero, 0xA7
    ctx->pc = 0x4e65ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
label_4e65d0:
    // 0x4e65d0: 0x54820021  bnel        $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E65D0u;
    {
        const bool branch_taken_0x4e65d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e65d0) {
            ctx->pc = 0x4E65D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E65D0u;
            // 0x4e65d4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E6658u;
            goto label_4e6658;
        }
    }
    ctx->pc = 0x4E65D8u;
    // 0x4e65d8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e65d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e65dc: 0x30624000  andi        $v0, $v1, 0x4000
    ctx->pc = 0x4e65dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4e65e0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E65E0u;
    {
        const bool branch_taken_0x4e65e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E65E0u;
        // 0x4e65e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e65e0) {
            ctx->pc = 0x4E6604u;
            goto label_4e6604;
        }
    }
    ctx->pc = 0x4E65E8u;
    // 0x4e65e8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e65e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e65ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E65ECu;
    {
        const bool branch_taken_0x4e65ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E65ECu;
        // 0x4e65f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e65ec) {
            ctx->pc = 0x4E6604u;
            goto label_4e6604;
        }
    }
    ctx->pc = 0x4E65F4u;
    // 0x4e65f4: 0xc1397da  jal         func_4E5F68
    ctx->pc = 0x4E65F4u;
    SET_GPR_U32(ctx, 31, 0x4E65FCu);
    ctx->pc = 0x4E65F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E65F4u;
    // 0x4e65f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5F68u, 0x4E65F4u, 0x4E65FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E65FCu;
label_4e65fc:
    // 0x4e65fc: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4E65FCu;
    {
        const bool branch_taken_0x4e65fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E65FCu;
        // 0x4e6600: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e65fc) {
            ctx->pc = 0x4E65BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e65bc;
        }
    }
    ctx->pc = 0x4E6604u;
label_4e6604:
    // 0x4e6604: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e6604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e6608: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e6608u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e660c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e660cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e6610: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4e6610u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e6614: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4e6614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e6618: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4e6618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e661c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6620: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e6620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e6624: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e6624u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6628: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e6628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e662c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e662cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e6630: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4e6630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4e6634: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4e6634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4e6638: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4e6638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4e663c: 0x0  nop
    ctx->pc = 0x4e663cu;
    // NOP
    // 0x4e6640: 0x0  nop
    ctx->pc = 0x4e6640u;
    // NOP
    // 0x4e6644: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e6644u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e6648: 0xae24020c  sw          $a0, 0x20C($s1)
    ctx->pc = 0x4e6648u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 4));
    // 0x4e664c: 0xae240210  sw          $a0, 0x210($s1)
    ctx->pc = 0x4e664cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 4));
    // 0x4e6650: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x4E6650u;
    {
        const bool branch_taken_0x4e6650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6650u;
        // 0x4e6654: 0xe6210208  swc1        $f1, 0x208($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6650) {
            ctx->pc = 0x4E68E4u;
            goto label_4e68e4;
        }
    }
    ctx->pc = 0x4E6658u;
label_4e6658:
    // 0x4e6658: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e6658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e665c: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
    ctx->pc = 0x4E665Cu;
    {
        const bool branch_taken_0x4e665c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e665c) {
            ctx->pc = 0x4E6660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E665Cu;
            // 0x4e6660: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E68E0u;
            goto label_4e68e0;
        }
    }
    ctx->pc = 0x4E6664u;
    // 0x4e6664: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x4e6664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6668: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x4e6668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e666c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e666cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e6670: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4e6670u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4e6674: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4e6674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4e6678: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x4e6678u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4e667c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e667cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e6680: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e6680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e6684: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4e6684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4e6688: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4e6688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4e668c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x4e668cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x4e6690: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4E6690u;
    SET_GPR_U32(ctx, 31, 0x4E6698u);
    ctx->pc = 0x4E6694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6690u;
    // 0x4e6694: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4E6690u, 0x4E6698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6698u;
label_4e6698:
    // 0x4e6698: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e6698u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e669c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e66a0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E66A0u;
    {
        const bool branch_taken_0x4e66a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E66A0u;
        // 0x4e66a4: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e66a0) {
            ctx->pc = 0x4E66DCu;
            goto label_4e66dc;
        }
    }
    ctx->pc = 0x4E66A8u;
    // 0x4e66a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E66A8u;
    {
        const bool branch_taken_0x4e66a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E66A8u;
        // 0x4e66ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e66a8) {
            ctx->pc = 0x4E66C0u;
            goto label_4e66c0;
        }
    }
    ctx->pc = 0x4E66B0u;
    // 0x4e66b0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E66B0u;
    {
        const bool branch_taken_0x4e66b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e66b0) {
            ctx->pc = 0x4E6704u;
            goto label_4e6704;
        }
    }
    ctx->pc = 0x4E66B8u;
    // 0x4e66b8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4E66B8u;
    {
        const bool branch_taken_0x4e66b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E66B8u;
        // 0x4e66bc: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e66b8) {
            ctx->pc = 0x4E67BCu;
            goto label_4e67bc;
        }
    }
    ctx->pc = 0x4E66C0u;
label_4e66c0:
    // 0x4e66c0: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x4e66c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4e66c4: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4E66C4u;
    {
        const bool branch_taken_0x4e66c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E66C4u;
        // 0x4e66c8: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e66c4) {
            ctx->pc = 0x4E67B8u;
            goto label_4e67b8;
        }
    }
    ctx->pc = 0x4E66CCu;
    // 0x4e66cc: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x4E66CCu;
    {
        const bool branch_taken_0x4e66cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e66cc) {
            ctx->pc = 0x4E66D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E66CCu;
            // 0x4e66d0: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E67BCu;
            goto label_4e67bc;
        }
    }
    ctx->pc = 0x4E66D4u;
    // 0x4e66d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4E66D4u;
    {
        const bool branch_taken_0x4e66d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e66d4) {
            ctx->pc = 0x4E6704u;
            goto label_4e6704;
        }
    }
    ctx->pc = 0x4E66DCu;
label_4e66dc:
    // 0x4e66dc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4E66DCu;
    SET_GPR_U32(ctx, 31, 0x4E66E4u);
    ctx->pc = 0x4E66E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E66DCu;
    // 0x4e66e0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4E66DCu, 0x4E66E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E66E4u;
label_4e66e4:
    // 0x4e66e4: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E66E4u;
    {
        const bool branch_taken_0x4e66e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e66e4) {
            ctx->pc = 0x4E6704u;
            goto label_4e6704;
        }
    }
    ctx->pc = 0x4E66ECu;
    // 0x4e66ec: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4e66ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e66f0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4e66f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4e66f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e66f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e66f8: 0x0  nop
    ctx->pc = 0x4e66f8u;
    // NOP
    // 0x4e66fc: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4e66fcu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4e6700: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x4e6700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_4e6704:
    // 0x4e6704: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E6704u;
    SET_GPR_U32(ctx, 31, 0x4E670Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E6704u, 0x4E670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E670Cu;
label_4e670c:
    // 0x4e670c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e670cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6710: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4E6710u;
    SET_GPR_U32(ctx, 31, 0x4E6718u);
    ctx->pc = 0x4E6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6710u;
    // 0x4e6714: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4E6710u, 0x4E6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6718u;
label_4e6718:
    // 0x4e6718: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E6718u;
    {
        const bool branch_taken_0x4e6718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e6718) {
            ctx->pc = 0x4E6778u;
            goto label_4e6778;
        }
    }
    ctx->pc = 0x4E6720u;
    // 0x4e6720: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x4E6720u;
    SET_GPR_U32(ctx, 31, 0x4E6728u);
    ctx->pc = 0x4E6724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6720u;
    // 0x4e6724: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x4E6720u, 0x4E6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6728u;
label_4e6728:
    // 0x4e6728: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E6728u;
    {
        const bool branch_taken_0x4e6728 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6728) {
            ctx->pc = 0x4E6778u;
            goto label_4e6778;
        }
    }
    ctx->pc = 0x4E6730u;
    // 0x4e6730: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x4E6730u;
    SET_GPR_U32(ctx, 31, 0x4E6738u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x4E6730u, 0x4E6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6738u;
label_4e6738:
    // 0x4e6738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e6738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e673c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4E673Cu;
    {
        const bool branch_taken_0x4e673c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E673Cu;
        // 0x4e6740: 0xc7a20034  lwc1        $f2, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e673c) {
            ctx->pc = 0x4E6778u;
            goto label_4e6778;
        }
    }
    ctx->pc = 0x4E6744u;
    // 0x4e6744: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e6744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e6748: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e6748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e674c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4e674cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6750: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4e6750u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4e6754: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e6754u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6758: 0x0  nop
    ctx->pc = 0x4e6758u;
    // NOP
    // 0x4e675c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E675Cu;
    {
        const bool branch_taken_0x4e675c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e675c) {
            ctx->pc = 0x4E6778u;
            goto label_4e6778;
        }
    }
    ctx->pc = 0x4E6764u;
    // 0x4e6764: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4e6764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4e6768: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e6768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e676c: 0x0  nop
    ctx->pc = 0x4e676cu;
    // NOP
    // 0x4e6770: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4e6770u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4e6774: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4e6774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4e6778:
    // 0x4e6778: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4E6778u;
    SET_GPR_U32(ctx, 31, 0x4E6780u);
    ctx->pc = 0x4E677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6778u;
    // 0x4e677c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4E6778u, 0x4E6780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6780u;
label_4e6780:
    // 0x4e6780: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E6780u;
    {
        const bool branch_taken_0x4e6780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6780) {
            ctx->pc = 0x4E6784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E6780u;
            // 0x4e6784: 0xa2200215  sb          $zero, 0x215($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E67B8u;
            goto label_4e67b8;
        }
    }
    ctx->pc = 0x4E6788u;
    // 0x4e6788: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x4e6788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e678c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e678cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e6790: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e6790u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e6794: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e6794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e6798: 0x0  nop
    ctx->pc = 0x4e6798u;
    // NOP
    // 0x4e679c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e679cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e67a0: 0x0  nop
    ctx->pc = 0x4e67a0u;
    // NOP
    // 0x4e67a4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E67A4u;
    {
        const bool branch_taken_0x4e67a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E67A4u;
        // 0x4e67a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e67a4) {
            ctx->pc = 0x4E67B4u;
            goto label_4e67b4;
        }
    }
    ctx->pc = 0x4E67ACu;
    // 0x4e67ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E67ACu;
    {
        const bool branch_taken_0x4e67ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E67ACu;
        // 0x4e67b0: 0xa2220215  sb          $v0, 0x215($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e67ac) {
            ctx->pc = 0x4E67B8u;
            goto label_4e67b8;
        }
    }
    ctx->pc = 0x4E67B4u;
label_4e67b4:
    // 0x4e67b4: 0xa2200215  sb          $zero, 0x215($s1)
    ctx->pc = 0x4e67b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 0));
label_4e67b8:
    // 0x4e67b8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4e67b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4e67bc:
    // 0x4e67bc: 0x24040067  addiu       $a0, $zero, 0x67
    ctx->pc = 0x4e67bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x4e67c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e67c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e67c4: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E67C4u;
    {
        const bool branch_taken_0x4e67c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E67C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E67C4u;
        // 0x4e67c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e67c4) {
            ctx->pc = 0x4E67D4u;
            goto label_4e67d4;
        }
    }
    ctx->pc = 0x4E67CCu;
    // 0x4e67cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4e67ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e67d0: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4e67d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_4e67d4:
    // 0x4e67d4: 0xc139842  jal         func_4E6108
    ctx->pc = 0x4E67D4u;
    SET_GPR_U32(ctx, 31, 0x4E67DCu);
    ctx->pc = 0x4E67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E67D4u;
    // 0x4e67d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6108u, 0x4E67D4u, 0x4E67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E67DCu;
label_4e67dc:
    // 0x4e67dc: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4E67DCu;
    SET_GPR_U32(ctx, 31, 0x4E67E4u);
    ctx->pc = 0x4E67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E67DCu;
    // 0x4e67e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4E67DCu, 0x4E67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E67E4u;
label_4e67e4:
    // 0x4e67e4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4E67E4u;
    {
        const bool branch_taken_0x4e67e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e67e4) {
            ctx->pc = 0x4E67E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E67E4u;
            // 0x4e67e8: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E6820u;
            goto label_4e6820;
        }
    }
    ctx->pc = 0x4E67ECu;
    // 0x4e67ec: 0xc13fe30  jal         func_4FF8C0
    ctx->pc = 0x4E67ECu;
    SET_GPR_U32(ctx, 31, 0x4E67F4u);
    ctx->pc = 0x4E67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E67ECu;
    // 0x4e67f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF8C0u, 0x4E67ECu, 0x4E67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E67F4u;
label_4e67f4:
    // 0x4e67f4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4E67F4u;
    {
        const bool branch_taken_0x4e67f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e67f4) {
            ctx->pc = 0x4E67F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E67F4u;
            // 0x4e67f8: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E6820u;
            goto label_4e6820;
        }
    }
    ctx->pc = 0x4E67FCu;
    // 0x4e67fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e67fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e6800: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4e6800u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e6804: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x4e6804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e6808: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4e6808u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4e680c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4e680cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e6810: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4e6810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4e6814: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4e6814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6818: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E6818u;
    {
        const bool branch_taken_0x4e6818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6818u;
        // 0x4e681c: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6818) {
            ctx->pc = 0x4E683Cu;
            goto label_4e683c;
        }
    }
    ctx->pc = 0x4E6820u;
label_4e6820:
    // 0x4e6820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e6820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6824: 0xc64c000c  lwc1        $f12, 0xC($s2)
    ctx->pc = 0x4e6824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e6828: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x4E6828u;
    SET_GPR_U32(ctx, 31, 0x4E6830u);
    ctx->pc = 0x4E682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6828u;
    // 0x4e682c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x4E6828u, 0x4E6830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6830u;
label_4e6830:
    // 0x4e6830: 0xc1397da  jal         func_4E5F68
    ctx->pc = 0x4E6830u;
    SET_GPR_U32(ctx, 31, 0x4E6838u);
    ctx->pc = 0x4E6834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6830u;
    // 0x4e6834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5F68u, 0x4E6830u, 0x4E6838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6838u;
label_4e6838:
    // 0x4e6838: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x4e6838u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4e683c:
    // 0x4e683c: 0x92420016  lbu         $v0, 0x16($s2)
    ctx->pc = 0x4e683cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x4e6840: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4E6840u;
    {
        const bool branch_taken_0x4e6840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6840u;
        // 0x4e6844: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6840) {
            ctx->pc = 0x4E6894u;
            goto label_4e6894;
        }
    }
    ctx->pc = 0x4E6848u;
    // 0x4e6848: 0x12620012  beq         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E6848u;
    {
        const bool branch_taken_0x4e6848 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E684Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6848u;
        // 0x4e684c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6848) {
            ctx->pc = 0x4E6894u;
            goto label_4e6894;
        }
    }
    ctx->pc = 0x4E6850u;
    // 0x4e6850: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4e6850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e6854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e6854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6858: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E6858u;
    SET_GPR_U32(ctx, 31, 0x4E6860u);
    ctx->pc = 0x4E685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6858u;
    // 0x4e685c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E6858u, 0x4E6860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6860u;
label_4e6860:
    // 0x4e6860: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E6860u;
    SET_GPR_U32(ctx, 31, 0x4E6868u);
    ctx->pc = 0x4E6864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6860u;
    // 0x4e6864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E6860u, 0x4E6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6868u;
label_4e6868:
    // 0x4e6868: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e6868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e686c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e686cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e6870: 0x0  nop
    ctx->pc = 0x4e6870u;
    // NOP
    // 0x4e6874: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4e6874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6878: 0x0  nop
    ctx->pc = 0x4e6878u;
    // NOP
    // 0x4e687c: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4E687Cu;
    {
        const bool branch_taken_0x4e687c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E687Cu;
        // 0x4e6880: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e687c) {
            ctx->pc = 0x4E68E4u;
            goto label_4e68e4;
        }
    }
    ctx->pc = 0x4E6884u;
    // 0x4e6884: 0xc1398b6  jal         func_4E62D8
    ctx->pc = 0x4E6884u;
    SET_GPR_U32(ctx, 31, 0x4E688Cu);
    ctx->pc = 0x4E6888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6884u;
    // 0x4e6888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E62D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E62D8u, 0x4E6884u, 0x4E688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E688Cu;
label_4e688c:
    // 0x4e688c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4E688Cu;
    {
        const bool branch_taken_0x4e688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E688Cu;
        // 0x4e6890: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e688c) {
            ctx->pc = 0x4E68E4u;
            goto label_4e68e4;
        }
    }
    ctx->pc = 0x4E6894u;
label_4e6894:
    // 0x4e6894: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x4e6894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e6898: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e6898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e689c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E689Cu;
    SET_GPR_U32(ctx, 31, 0x4E68A4u);
    ctx->pc = 0x4E68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E689Cu;
    // 0x4e68a0: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E689Cu, 0x4E68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E68A4u;
label_4e68a4:
    // 0x4e68a4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e68a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e68a8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4e68a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e68ac: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4e68acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e68b0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E68B0u;
    SET_GPR_U32(ctx, 31, 0x4E68B8u);
    ctx->pc = 0x4E68B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E68B0u;
    // 0x4e68b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E68B0u, 0x4E68B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E68B8u;
label_4e68b8:
    // 0x4e68b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e68b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e68bc: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x4E68BCu;
    SET_GPR_U32(ctx, 31, 0x4E68C4u);
    ctx->pc = 0x4E68C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E68BCu;
    // 0x4e68c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x4E68BCu, 0x4E68C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E68C4u;
label_4e68c4:
    // 0x4e68c4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4e68c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e68c8: 0x0  nop
    ctx->pc = 0x4e68c8u;
    // NOP
    // 0x4e68cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4e68ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e68d0: 0x0  nop
    ctx->pc = 0x4e68d0u;
    // NOP
    // 0x4e68d4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E68D4u;
    {
        const bool branch_taken_0x4e68d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E68D4u;
        // 0x4e68d8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e68d4) {
            ctx->pc = 0x4E68E4u;
            goto label_4e68e4;
        }
    }
    ctx->pc = 0x4E68DCu;
    // 0x4e68dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4e68dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e68e0:
    // 0x4e68e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4e68e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4e68e4:
    // 0x4e68e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e68e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e68e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e68e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e68ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e68ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e68f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e68f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e68f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4e68f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e68f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E68F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E68F8u;
        // 0x4e68fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E68F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E6900u;
}
