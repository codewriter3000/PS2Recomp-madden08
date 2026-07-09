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

// Function: sub_00618330
// Address: 0x618330 - 0x618498
void sub_00618330_0x618330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618330_0x618330");
#endif

    switch (ctx->pc) {
        case 0x6183a4u: goto label_6183a4;
        default: break;
    }

    ctx->pc = 0x618330u;

    // 0x618330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x618330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x618334: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x618334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x618338: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x618338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61833c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x618340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x618340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618344: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x618344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x618348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61834c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x61834cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x618350: 0x92120b30  lbu         $s2, 0xB30($s0)
    ctx->pc = 0x618350u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x618354: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x618354u;
    {
        const bool branch_taken_0x618354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x618358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618354u;
        // 0x618358: 0x92110b32  lbu         $s1, 0xB32($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2866)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618354) {
            ctx->pc = 0x618374u;
            goto label_618374;
        }
    }
    ctx->pc = 0x61835Cu;
    // 0x61835c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x61835cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x618360: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x618360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x618364: 0x24428ec8  addiu       $v0, $v0, -0x7138
    ctx->pc = 0x618364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938312));
    // 0x618368: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x618368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61836c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61836Cu;
    {
        const bool branch_taken_0x61836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x618370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61836Cu;
        // 0x618370: 0xc4740000  lwc1        $f20, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61836c) {
            ctx->pc = 0x618390u;
            goto label_618390;
        }
    }
    ctx->pc = 0x618374u;
label_618374:
    // 0x618374: 0x8202049a  lb          $v0, 0x49A($s0)
    ctx->pc = 0x618374u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1178)));
    // 0x618378: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x618378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x61837c: 0x24638eb0  addiu       $v1, $v1, -0x7150
    ctx->pc = 0x61837cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938288));
    // 0x618380: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x618380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x618384: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x618384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x618388: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x618388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x61838c: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x61838cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_618390:
    // 0x618390: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x618390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x618394: 0x14a20024  bne         $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x618394u;
    {
        const bool branch_taken_0x618394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x618398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618394u;
        // 0x618398: 0x2e42000a  sltiu       $v0, $s2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618394) {
            ctx->pc = 0x618428u;
            goto label_618428;
        }
    }
    ctx->pc = 0x61839Cu;
    // 0x61839c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x61839Cu;
    SET_GPR_U32(ctx, 31, 0x6183A4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x61839Cu, 0x6183A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6183A4u;
label_6183a4:
    // 0x6183a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6183a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6183a8: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x6183A8u;
    {
        const bool branch_taken_0x6183a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6183ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6183A8u;
        // 0x6183ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6183a8) {
            ctx->pc = 0x618420u;
            goto label_618420;
        }
    }
    ctx->pc = 0x6183B0u;
    // 0x6183b0: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x6183b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x6183b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6183B4u;
    {
        const bool branch_taken_0x6183b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6183B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6183B4u;
        // 0x6183b8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6183b4) {
            ctx->pc = 0x6183C4u;
            goto label_6183c4;
        }
    }
    ctx->pc = 0x6183BCu;
    // 0x6183bc: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6183BCu;
    {
        const bool branch_taken_0x6183bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6183bc) {
            ctx->pc = 0x6183C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6183BCu;
            // 0x6183c0: 0x92020224  lbu         $v0, 0x224($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 548)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6183D4u;
            goto label_6183d4;
        }
    }
    ctx->pc = 0x6183C4u;
label_6183c4:
    // 0x6183c4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x6183c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x6183c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6183c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6183cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6183CCu;
    {
        const bool branch_taken_0x6183cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6183D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6183CCu;
        // 0x6183d0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6183cc) {
            ctx->pc = 0x618424u;
            goto label_618424;
        }
    }
    ctx->pc = 0x6183D4u;
label_6183d4:
    // 0x6183d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6183D4u;
    {
        const bool branch_taken_0x6183d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6183D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6183D4u;
        // 0x6183d8: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6183d4) {
            ctx->pc = 0x618424u;
            goto label_618424;
        }
    }
    ctx->pc = 0x6183DCu;
    // 0x6183dc: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x6183dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x6183e0: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x6183e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x6183e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6183e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6183e8: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x6183e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6183ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6183ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6183f0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6183f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6183f4: 0x0  nop
    ctx->pc = 0x6183f4u;
    // NOP
    // 0x6183f8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x6183F8u;
    {
        const bool branch_taken_0x6183f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6183f8) {
            ctx->pc = 0x618420u;
            goto label_618420;
        }
    }
    ctx->pc = 0x618400u;
    // 0x618400: 0x92040225  lbu         $a0, 0x225($s0)
    ctx->pc = 0x618400u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x618404: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x618404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x618408: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x618408u;
    {
        const bool branch_taken_0x618408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618408u;
        // 0x61840c: 0x2e42000a  sltiu       $v0, $s2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618408) {
            ctx->pc = 0x618428u;
            goto label_618428;
        }
    }
    ctx->pc = 0x618410u;
    // 0x618410: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x618410u;
    {
        const bool branch_taken_0x618410 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x618410) {
            ctx->pc = 0x618414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618410u;
            // 0x618414: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x618428u;
            goto label_618428;
        }
    }
    ctx->pc = 0x618418u;
    // 0x618418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x618418u;
    {
        const bool branch_taken_0x618418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x618418) {
            ctx->pc = 0x618428u;
            goto label_618428;
        }
    }
    ctx->pc = 0x618420u;
label_618420:
    // 0x618420: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x618420u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_618424:
    // 0x618424: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x618424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_618428:
    // 0x618428: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x618428u;
    {
        const bool branch_taken_0x618428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618428u;
        // 0x61842c: 0x2a22000a  slti        $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618428) {
            ctx->pc = 0x618444u;
            goto label_618444;
        }
    }
    ctx->pc = 0x618430u;
    // 0x618430: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x618430u;
    {
        const bool branch_taken_0x618430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x618434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618430u;
        // 0x618434: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618430) {
            ctx->pc = 0x618448u;
            goto label_618448;
        }
    }
    ctx->pc = 0x618438u;
    // 0x618438: 0x2a220013  slti        $v0, $s1, 0x13
    ctx->pc = 0x618438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x61843c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61843Cu;
    {
        const bool branch_taken_0x61843c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61843c) {
            ctx->pc = 0x618464u;
            goto label_618464;
        }
    }
    ctx->pc = 0x618444u;
label_618444:
    // 0x618444: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x618444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_618448:
    // 0x618448: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x618448u;
    {
        const bool branch_taken_0x618448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618448u;
        // 0x61844c: 0x2a42000a  slti        $v0, $s2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618448) {
            ctx->pc = 0x618474u;
            goto label_618474;
        }
    }
    ctx->pc = 0x618450u;
    // 0x618450: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x618450u;
    {
        const bool branch_taken_0x618450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x618454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618450u;
        // 0x618454: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618450) {
            ctx->pc = 0x618478u;
            goto label_618478;
        }
    }
    ctx->pc = 0x618458u;
    // 0x618458: 0x2a420013  slti        $v0, $s2, 0x13
    ctx->pc = 0x618458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x61845c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61845Cu;
    {
        const bool branch_taken_0x61845c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x618460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61845Cu;
        // 0x618460: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61845c) {
            ctx->pc = 0x61847Cu;
            goto label_61847c;
        }
    }
    ctx->pc = 0x618464u;
label_618464:
    // 0x618464: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x618464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x618468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x618468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61846c: 0x0  nop
    ctx->pc = 0x61846cu;
    // NOP
    // 0x618470: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x618470u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_618474:
    // 0x618474: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x618474u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_618478:
    // 0x618478: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x618478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_61847c:
    // 0x61847c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61847cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x618480: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x618480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618488: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x618488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61848c: 0x3e00008  jr          $ra
    ctx->pc = 0x61848Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61848Cu;
        // 0x618490: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61848Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618494u;
    // 0x618494: 0x0  nop
    ctx->pc = 0x618494u;
    // NOP
}
