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

// Function: FUN_00498480
// Address: 0x498480 - 0x498618
void FUN_00498480_0x498480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00498480_0x498480");
#endif

    switch (ctx->pc) {
        case 0x4984b4u: goto label_4984b4;
        case 0x4984bcu: goto label_4984bc;
        case 0x4984dcu: goto label_4984dc;
        case 0x4984e8u: goto label_4984e8;
        case 0x498540u: goto label_498540;
        case 0x498554u: goto label_498554;
        case 0x498560u: goto label_498560;
        case 0x498588u: goto label_498588;
        case 0x4985d8u: goto label_4985d8;
        case 0x4985f0u: goto label_4985f0;
        default: break;
    }

    ctx->pc = 0x498480u;

    // 0x498480: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x498480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x498484: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x498484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x498488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x498488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x49848c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49848cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498490: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x498490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x498494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x498494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x498498: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x498498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x49849c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x49849cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4984a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4984a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4984a4: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4984A4u;
    {
        const bool branch_taken_0x4984a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4984A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4984A4u;
        // 0x4984a8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4984a4) {
            ctx->pc = 0x4985FCu;
            goto label_4985fc;
        }
    }
    ctx->pc = 0x4984ACu;
    // 0x4984ac: 0xc147480  jal         func_51D200
    ctx->pc = 0x4984ACu;
    SET_GPR_U32(ctx, 31, 0x4984B4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4984ACu, 0x4984B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4984B4u;
label_4984b4:
    // 0x4984b4: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4984B4u;
    {
        const bool branch_taken_0x4984b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4984b4) {
            ctx->pc = 0x4984B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4984B4u;
            // 0x4984b8: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4984C4u;
            goto label_4984c4;
        }
    }
    ctx->pc = 0x4984BCu;
label_4984bc:
    // 0x4984bc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x4984BCu;
    {
        const bool branch_taken_0x4984bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4984C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4984BCu;
        // 0x4984c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4984bc) {
            ctx->pc = 0x498600u;
            goto label_498600;
        }
    }
    ctx->pc = 0x4984C4u;
label_4984c4:
    // 0x4984c4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4984c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4984c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4984c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4984cc: 0x5464000a  bnel        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4984CCu;
    {
        const bool branch_taken_0x4984cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4984cc) {
            ctx->pc = 0x4984D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4984CCu;
            // 0x4984d0: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4984F8u;
            goto label_4984f8;
        }
    }
    ctx->pc = 0x4984D4u;
    // 0x4984d4: 0xc13dade  jal         func_4F6B78
    ctx->pc = 0x4984D4u;
    SET_GPR_U32(ctx, 31, 0x4984DCu);
    ctx->pc = 0x4984D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4984D4u;
    // 0x4984d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6B78u, 0x4984D4u, 0x4984DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4984DCu;
label_4984dc:
    // 0x4984dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4984dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4984e0: 0xc13daf2  jal         func_4F6BC8
    ctx->pc = 0x4984E0u;
    SET_GPR_U32(ctx, 31, 0x4984E8u);
    ctx->pc = 0x4984E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4984E0u;
    // 0x4984e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6BC8u, 0x4984E0u, 0x4984E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4984E8u;
label_4984e8:
    // 0x4984e8: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4984e8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4984ec: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4984ECu;
    {
        const bool branch_taken_0x4984ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4984F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4984ECu;
        // 0x4984f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4984ec) {
            ctx->pc = 0x498600u;
            goto label_498600;
        }
    }
    ctx->pc = 0x4984F4u;
    // 0x4984f4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4984f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4984f8:
    // 0x4984f8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x4984f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x4984fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4984fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x498500: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x498500u;
    {
        const bool branch_taken_0x498500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x498500) {
            ctx->pc = 0x498504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498500u;
            // 0x498504: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498528u;
            goto label_498528;
        }
    }
    ctx->pc = 0x498508u;
    // 0x498508: 0x9642046a  lhu         $v0, 0x46A($s2)
    ctx->pc = 0x498508u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1130)));
    // 0x49850c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x49850Cu;
    {
        const bool branch_taken_0x49850c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49850c) {
            ctx->pc = 0x498510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49850Cu;
            // 0x498510: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498528u;
            goto label_498528;
        }
    }
    ctx->pc = 0x498514u;
    // 0x498514: 0x8e43045c  lw          $v1, 0x45C($s2)
    ctx->pc = 0x498514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1116)));
    // 0x498518: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x498518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x49851c: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x49851Cu;
    {
        const bool branch_taken_0x49851c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x498520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49851Cu;
        // 0x498520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49851c) {
            ctx->pc = 0x498600u;
            goto label_498600;
        }
    }
    ctx->pc = 0x498524u;
    // 0x498524: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x498524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_498528:
    // 0x498528: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x498528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x49852c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49852cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x498530: 0x14640021  bne         $v1, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x498530u;
    {
        const bool branch_taken_0x498530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x498534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498530u;
        // 0x498534: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498530) {
            ctx->pc = 0x4985B8u;
            goto label_4985b8;
        }
    }
    ctx->pc = 0x498538u;
    // 0x498538: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x498538u;
    SET_GPR_U32(ctx, 31, 0x498540u);
    ctx->pc = 0x49853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498538u;
    // 0x49853c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x498538u, 0x498540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498540u;
label_498540:
    // 0x498540: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x498540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x498544: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x498544u;
    {
        const bool branch_taken_0x498544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x498544) {
            ctx->pc = 0x498548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498544u;
            // 0x498548: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4985A8u;
            goto label_4985a8;
        }
    }
    ctx->pc = 0x49854Cu;
    // 0x49854c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x49854Cu;
    SET_GPR_U32(ctx, 31, 0x498554u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x49854Cu, 0x498554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498554u;
label_498554:
    // 0x498554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x498554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498558: 0xc14750a  jal         func_51D428
    ctx->pc = 0x498558u;
    SET_GPR_U32(ctx, 31, 0x498560u);
    ctx->pc = 0x49855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498558u;
    // 0x49855c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x498558u, 0x498560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498560u;
label_498560:
    // 0x498560: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x498560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x498564: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x498564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x498568: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x498568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49856c: 0x0  nop
    ctx->pc = 0x49856cu;
    // NOP
    // 0x498570: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x498570u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498574: 0x0  nop
    ctx->pc = 0x498574u;
    // NOP
    // 0x498578: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x498578u;
    {
        const bool branch_taken_0x498578 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498578u;
        // 0x49857c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498578) {
            ctx->pc = 0x4985A4u;
            goto label_4985a4;
        }
    }
    ctx->pc = 0x498580u;
    // 0x498580: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x498580u;
    SET_GPR_U32(ctx, 31, 0x498588u);
    ctx->pc = 0x498584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498580u;
    // 0x498584: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x498580u, 0x498588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498588u;
label_498588:
    // 0x498588: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x498588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x49858c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49858cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x498590: 0x0  nop
    ctx->pc = 0x498590u;
    // NOP
    // 0x498594: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x498594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498598: 0x0  nop
    ctx->pc = 0x498598u;
    // NOP
    // 0x49859c: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x49859Cu;
    {
        const bool branch_taken_0x49859c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4985A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49859Cu;
        // 0x4985a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49859c) {
            ctx->pc = 0x498600u;
            goto label_498600;
        }
    }
    ctx->pc = 0x4985A4u;
label_4985a4:
    // 0x4985a4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4985a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4985a8:
    // 0x4985a8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4985a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4985ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4985acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4985b0: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4985B0u;
    {
        const bool branch_taken_0x4985b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4985B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4985B0u;
        // 0x4985b4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4985b0) {
            ctx->pc = 0x4985C0u;
            goto label_4985c0;
        }
    }
    ctx->pc = 0x4985B8u;
label_4985b8:
    // 0x4985b8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4985B8u;
    {
        const bool branch_taken_0x4985b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4985BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4985B8u;
        // 0x4985bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4985b8) {
            ctx->pc = 0x498600u;
            goto label_498600;
        }
    }
    ctx->pc = 0x4985C0u;
label_4985c0:
    // 0x4985c0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4985c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4985c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4985c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4985c8: 0x2450ce80  addiu       $s0, $v0, -0x3180
    ctx->pc = 0x4985c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x4985cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4985ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4985d0: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4985D0u;
    SET_GPR_U32(ctx, 31, 0x4985D8u);
    ctx->pc = 0x4985D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4985D0u;
    // 0x4985d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4985D0u, 0x4985D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4985D8u;
label_4985d8:
    // 0x4985d8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4985d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4985dc: 0x1043ffb7  beq         $v0, $v1, . + 4 + (-0x49 << 2)
    ctx->pc = 0x4985DCu;
    {
        const bool branch_taken_0x4985dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4985E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4985DCu;
        // 0x4985e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4985dc) {
            ctx->pc = 0x4984BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4984bc;
        }
    }
    ctx->pc = 0x4985E4u;
    // 0x4985e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4985e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4985e8: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4985E8u;
    SET_GPR_U32(ctx, 31, 0x4985F0u);
    ctx->pc = 0x4985ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4985E8u;
    // 0x4985ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4985E8u, 0x4985F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4985F0u;
label_4985f0:
    // 0x4985f0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4985f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4985f4: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4985F4u;
    {
        const bool branch_taken_0x4985f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4985F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4985F4u;
        // 0x4985f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4985f4) {
            ctx->pc = 0x498600u;
            goto label_498600;
        }
    }
    ctx->pc = 0x4985FCu;
label_4985fc:
    // 0x4985fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4985fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_498600:
    // 0x498600: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x498600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x498604: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x498604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x498608: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x498608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49860c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49860cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x498610: 0x3e00008  jr          $ra
    ctx->pc = 0x498610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x498614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498610u;
        // 0x498614: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x498610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x498618u;
}
