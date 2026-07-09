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

// Function: FUN_00518530
// Address: 0x518530 - 0x51886c
void FUN_00518530_0x518530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00518530_0x518530");
#endif

    switch (ctx->pc) {
        case 0x518564u: goto label_518564;
        case 0x518580u: goto label_518580;
        case 0x5185acu: goto label_5185ac;
        case 0x5185c4u: goto label_5185c4;
        case 0x5185ccu: goto label_5185cc;
        case 0x5185dcu: goto label_5185dc;
        case 0x5185e8u: goto label_5185e8;
        case 0x518618u: goto label_518618;
        case 0x51863cu: goto label_51863c;
        case 0x518644u: goto label_518644;
        case 0x518660u: goto label_518660;
        case 0x518684u: goto label_518684;
        case 0x5186bcu: goto label_5186bc;
        case 0x5186c4u: goto label_5186c4;
        case 0x5186d4u: goto label_5186d4;
        case 0x5186e8u: goto label_5186e8;
        case 0x518700u: goto label_518700;
        case 0x518714u: goto label_518714;
        case 0x518730u: goto label_518730;
        case 0x518738u: goto label_518738;
        case 0x518768u: goto label_518768;
        case 0x5187a4u: goto label_5187a4;
        case 0x5187b4u: goto label_5187b4;
        case 0x5187c8u: goto label_5187c8;
        case 0x5187e8u: goto label_5187e8;
        case 0x518834u: goto label_518834;
        default: break;
    }

    ctx->pc = 0x518530u;

    // 0x518530: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x518530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x518534: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x518534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x518538: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x518538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x51853c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51853cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518540: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x518540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x518544: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x518544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518548: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x518548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x51854c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x51854cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x518550: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x518550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x518554: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x518554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x518558: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x518558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x51855c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51855Cu;
    SET_GPR_U32(ctx, 31, 0x518564u);
    ctx->pc = 0x518560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51855Cu;
    // 0x518560: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51855Cu, 0x518564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518564u;
label_518564:
    // 0x518564: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x518564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x518568: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x518568u;
    {
        const bool branch_taken_0x518568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x518568) {
            ctx->pc = 0x51856Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518568u;
            // 0x51856c: 0x8e240150  lw          $a0, 0x150($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518578u;
            goto label_518578;
        }
    }
    ctx->pc = 0x518570u;
    // 0x518570: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x518570u;
    {
        const bool branch_taken_0x518570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518570u;
        // 0x518574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518570) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x518578u;
label_518578:
    // 0x518578: 0xc14745a  jal         func_51D168
    ctx->pc = 0x518578u;
    SET_GPR_U32(ctx, 31, 0x518580u);
    ctx->pc = 0x51857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518578u;
    // 0x51857c: 0x26350150  addiu       $s5, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x518578u, 0x518580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518580u;
label_518580:
    // 0x518580: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x518580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x518584: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x518584u;
    {
        const bool branch_taken_0x518584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x518588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518584u;
        // 0x518588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518584) {
            ctx->pc = 0x5185A0u;
            goto label_5185a0;
        }
    }
    ctx->pc = 0x51858Cu;
    // 0x51858c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x518590: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x518590u;
    {
        const bool branch_taken_0x518590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x518594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518590u;
        // 0x518594: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518590) {
            ctx->pc = 0x5187D0u;
            goto label_5187d0;
        }
    }
    ctx->pc = 0x518598u;
    // 0x518598: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x518598u;
    {
        const bool branch_taken_0x518598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518598u;
        // 0x51859c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518598) {
            ctx->pc = 0x518844u;
            goto label_518844;
        }
    }
    ctx->pc = 0x5185A0u;
label_5185a0:
    // 0x5185a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5185a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185a4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5185A4u;
    SET_GPR_U32(ctx, 31, 0x5185ACu);
    ctx->pc = 0x5185A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185A4u;
    // 0x5185a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5185A4u, 0x5185ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185ACu;
label_5185ac:
    // 0x5185ac: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x5185acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5185b0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5185b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5185b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5185b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5185b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185bc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5185BCu;
    SET_GPR_U32(ctx, 31, 0x5185C4u);
    ctx->pc = 0x5185C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185BCu;
    // 0x5185c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5185BCu, 0x5185C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185C4u;
label_5185c4:
    // 0x5185c4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5185C4u;
    SET_GPR_U32(ctx, 31, 0x5185CCu);
    ctx->pc = 0x5185C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185C4u;
    // 0x5185c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5185C4u, 0x5185CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185CCu;
label_5185cc:
    // 0x5185cc: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x5185ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5185d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5185d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5185d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5185D4u;
    SET_GPR_U32(ctx, 31, 0x5185DCu);
    ctx->pc = 0x5185D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185D4u;
    // 0x5185d8: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5185D4u, 0x5185DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185DCu;
label_5185dc:
    // 0x5185dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5185dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185e0: 0xc147460  jal         func_51D180
    ctx->pc = 0x5185E0u;
    SET_GPR_U32(ctx, 31, 0x5185E8u);
    ctx->pc = 0x5185E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185E0u;
    // 0x5185e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5185E0u, 0x5185E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185E8u;
label_5185e8:
    // 0x5185e8: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5185E8u;
    {
        const bool branch_taken_0x5185e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5185ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5185E8u;
        // 0x5185ec: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5185e8) {
            ctx->pc = 0x518780u;
            goto label_518780;
        }
    }
    ctx->pc = 0x5185F0u;
    // 0x5185f0: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5185f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5185f4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5185f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5185f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5185f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5185fc: 0x0  nop
    ctx->pc = 0x5185fcu;
    // NOP
    // 0x518600: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x518600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518604: 0x0  nop
    ctx->pc = 0x518604u;
    // NOP
    // 0x518608: 0x45020039  bc1fl       . + 4 + (0x39 << 2)
    ctx->pc = 0x518608u;
    {
        const bool branch_taken_0x518608 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x518608) {
            ctx->pc = 0x51860Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518608u;
            // 0x51860c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5186F0u;
            goto label_5186f0;
        }
    }
    ctx->pc = 0x518610u;
    // 0x518610: 0xc14817a  jal         func_5205E8
    ctx->pc = 0x518610u;
    SET_GPR_U32(ctx, 31, 0x518618u);
    ctx->pc = 0x518614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518610u;
    // 0x518614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5205E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5205E8u, 0x518610u, 0x518618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518618u;
label_518618:
    // 0x518618: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x518618u;
    {
        const bool branch_taken_0x518618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518618u;
        // 0x51861c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518618) {
            ctx->pc = 0x5186ACu;
            goto label_5186ac;
        }
    }
    ctx->pc = 0x518620u;
    // 0x518620: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x518620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x518624: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x518624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x518628: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x518628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51862c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x51862Cu;
    {
        const bool branch_taken_0x51862c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51862Cu;
        // 0x518630: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51862c) {
            ctx->pc = 0x5186BCu;
            goto label_5186bc;
        }
    }
    ctx->pc = 0x518634u;
    // 0x518634: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x518634u;
    SET_GPR_U32(ctx, 31, 0x51863Cu);
    ctx->pc = 0x518638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518634u;
    // 0x518638: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x518634u, 0x51863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51863Cu;
label_51863c:
    // 0x51863c: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x51863Cu;
    SET_GPR_U32(ctx, 31, 0x518644u);
    ctx->pc = 0x518640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51863Cu;
    // 0x518640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x51863Cu, 0x518644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518644u;
label_518644:
    // 0x518644: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x518644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x518648: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x518648u;
    {
        const bool branch_taken_0x518648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x51864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518648u;
        // 0x51864c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518648) {
            ctx->pc = 0x5186BCu;
            goto label_5186bc;
        }
    }
    ctx->pc = 0x518650u;
    // 0x518650: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x518650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518654: 0xae3401c8  sw          $s4, 0x1C8($s1)
    ctx->pc = 0x518654u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 20));
    // 0x518658: 0xc14df66  jal         func_537D98
    ctx->pc = 0x518658u;
    SET_GPR_U32(ctx, 31, 0x518660u);
    ctx->pc = 0x51865Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518658u;
    // 0x51865c: 0xac540008  sw          $s4, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x518658u, 0x518660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518660u;
label_518660:
    // 0x518660: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x518660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x518664: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x518664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x518668: 0xa23003fc  sb          $s0, 0x3FC($s1)
    ctx->pc = 0x518668u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x51866c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51866cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518670: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x518670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518674: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518678: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51867c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51867Cu;
    SET_GPR_U32(ctx, 31, 0x518684u);
    ctx->pc = 0x518680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51867Cu;
    // 0x518680: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51867Cu, 0x518684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518684u;
label_518684:
    // 0x518684: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x518684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x518688: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x518688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51868c: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x51868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x518690: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x518690u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x518694: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x518694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518698: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51869c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51869cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5186a0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5186a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5186a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5186A4u;
    {
        const bool branch_taken_0x5186a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5186A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186A4u;
        // 0x5186a8: 0xaeb00004  sw          $s0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186a4) {
            ctx->pc = 0x5186BCu;
            goto label_5186bc;
        }
    }
    ctx->pc = 0x5186ACu;
label_5186ac:
    // 0x5186ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5186acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5186b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186b4: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x5186B4u;
    SET_GPR_U32(ctx, 31, 0x5186BCu);
    ctx->pc = 0x5186B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186B4u;
    // 0x5186b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x5186B4u, 0x5186BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186BCu;
label_5186bc:
    // 0x5186bc: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5186BCu;
    SET_GPR_U32(ctx, 31, 0x5186C4u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5186BCu, 0x5186C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186C4u;
label_5186c4:
    // 0x5186c4: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5186C4u;
    {
        const bool branch_taken_0x5186c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5186C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186C4u;
        // 0x5186c8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186c4) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x5186CCu;
    // 0x5186cc: 0xc11e688  jal         func_479A20
    ctx->pc = 0x5186CCu;
    SET_GPR_U32(ctx, 31, 0x5186D4u);
    ctx->pc = 0x5186D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186CCu;
    // 0x5186d0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x5186CCu, 0x5186D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186D4u;
label_5186d4:
    // 0x5186d4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x5186D4u;
    {
        const bool branch_taken_0x5186d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5186D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186D4u;
        // 0x5186d8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186d4) {
            ctx->pc = 0x51883Cu;
            goto label_51883c;
        }
    }
    ctx->pc = 0x5186DCu;
    // 0x5186dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5186dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5186e0: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5186E0u;
    SET_GPR_U32(ctx, 31, 0x5186E8u);
    ctx->pc = 0x5186E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186E0u;
    // 0x5186e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5186E0u, 0x5186E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186E8u;
label_5186e8:
    // 0x5186e8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5186E8u;
    {
        const bool branch_taken_0x5186e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5186ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186E8u;
        // 0x5186ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186e8) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x5186F0u;
label_5186f0:
    // 0x5186f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5186f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5186f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186f8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5186F8u;
    SET_GPR_U32(ctx, 31, 0x518700u);
    ctx->pc = 0x5186FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186F8u;
    // 0x5186fc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5186F8u, 0x518700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518700u;
label_518700:
    // 0x518700: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x518700u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518704: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x518704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x518708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51870c: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x51870Cu;
    SET_GPR_U32(ctx, 31, 0x518714u);
    ctx->pc = 0x518710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51870Cu;
    // 0x518710: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x51870Cu, 0x518714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518714u;
label_518714:
    // 0x518714: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x518714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518718: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x518718u;
    {
        const bool branch_taken_0x518718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518718u;
        // 0x51871c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518718) {
            ctx->pc = 0x518774u;
            goto label_518774;
        }
    }
    ctx->pc = 0x518720u;
    // 0x518720: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x518720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x518724: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x518724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518728: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x518728u;
    SET_GPR_U32(ctx, 31, 0x518730u);
    ctx->pc = 0x51872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518728u;
    // 0x51872c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x518728u, 0x518730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518730u;
label_518730:
    // 0x518730: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x518730u;
    SET_GPR_U32(ctx, 31, 0x518738u);
    ctx->pc = 0x518734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518730u;
    // 0x518734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x518730u, 0x518738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518738u;
label_518738:
    // 0x518738: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x518738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x51873c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51873cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518740: 0x0  nop
    ctx->pc = 0x518740u;
    // NOP
    // 0x518744: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x518744u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518748: 0x0  nop
    ctx->pc = 0x518748u;
    // NOP
    // 0x51874c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51874Cu;
    {
        const bool branch_taken_0x51874c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51874c) {
            ctx->pc = 0x518750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51874Cu;
            // 0x518750: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518754u;
            goto label_518754;
        }
    }
    ctx->pc = 0x518754u;
label_518754:
    // 0x518754: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x518754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518758: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x518758u;
    {
        const bool branch_taken_0x518758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518758u;
        // 0x51875c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518758) {
            ctx->pc = 0x518778u;
            goto label_518778;
        }
    }
    ctx->pc = 0x518760u;
    // 0x518760: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x518760u;
    SET_GPR_U32(ctx, 31, 0x518768u);
    ctx->pc = 0x518764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518760u;
    // 0x518764: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x518760u, 0x518768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518768u;
label_518768:
    // 0x518768: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x518768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51876c: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x51876Cu;
    {
        const bool branch_taken_0x51876c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x518770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51876Cu;
        // 0x518770: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51876c) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x518774u;
label_518774:
    // 0x518774: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x518774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_518778:
    // 0x518778: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x518778u;
    {
        const bool branch_taken_0x518778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518778u;
        // 0x51877c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518778) {
            ctx->pc = 0x5187BCu;
            goto label_5187bc;
        }
    }
    ctx->pc = 0x518780u;
label_518780:
    // 0x518780: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x518780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x518784: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x518784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518788: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x518788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x51878c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x51878cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x518790: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x518790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x518794: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518798: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x518798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x51879c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x51879Cu;
    SET_GPR_U32(ctx, 31, 0x5187A4u);
    ctx->pc = 0x5187A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51879Cu;
    // 0x5187a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x51879Cu, 0x5187A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187A4u;
label_5187a4:
    // 0x5187a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5187a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5187a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187ac: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5187ACu;
    SET_GPR_U32(ctx, 31, 0x5187B4u);
    ctx->pc = 0x5187B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5187ACu;
    // 0x5187b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5187ACu, 0x5187B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187B4u;
label_5187b4:
    // 0x5187b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5187b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5187b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5187bc:
    // 0x5187bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5187bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187c0: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x5187C0u;
    SET_GPR_U32(ctx, 31, 0x5187C8u);
    ctx->pc = 0x5187C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5187C0u;
    // 0x5187c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x5187C0u, 0x5187C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187C8u;
label_5187c8:
    // 0x5187c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5187C8u;
    {
        const bool branch_taken_0x5187c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5187CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5187C8u;
        // 0x5187cc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5187c8) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x5187D0u;
label_5187d0:
    // 0x5187d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5187d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5187d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5187d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5187d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5187D8u;
    {
        const bool branch_taken_0x5187d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5187DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5187D8u;
        // 0x5187dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5187d8) {
            ctx->pc = 0x5187F8u;
            goto label_5187f8;
        }
    }
    ctx->pc = 0x5187E0u;
    // 0x5187e0: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5187E0u;
    SET_GPR_U32(ctx, 31, 0x5187E8u);
    ctx->pc = 0x5187E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5187E0u;
    // 0x5187e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5187E0u, 0x5187E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187E8u;
label_5187e8:
    // 0x5187e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5187e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5187ec: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5187ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5187f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5187f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5187f4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5187f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5187f8:
    // 0x5187f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5187f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5187fc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5187fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x518800: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x518800u;
    {
        const bool branch_taken_0x518800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518800u;
        // 0x518804: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518800) {
            ctx->pc = 0x51883Cu;
            goto label_51883c;
        }
    }
    ctx->pc = 0x518808u;
    // 0x518808: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x518808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51880c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51880cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518810: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x518810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518814: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x518814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x518818: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x518818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51881c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51881cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518820: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518824: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x518824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518828: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x518828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51882c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51882Cu;
    SET_GPR_U32(ctx, 31, 0x518834u);
    ctx->pc = 0x518830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51882Cu;
    // 0x518830: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51882Cu, 0x518834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518834u;
label_518834:
    // 0x518834: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x518838: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x518838u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_51883c:
    // 0x51883c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x51883cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_518840:
    // 0x518840: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x518840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_518844:
    // 0x518844: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x518844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x518848: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x518848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51884c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x51884cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x518850: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x518850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x518854: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x518854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x518858: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x518858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51885c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x51885cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x518860: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x518860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x518864: 0x3e00008  jr          $ra
    ctx->pc = 0x518864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518864u;
        // 0x518868: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51886Cu;
}
