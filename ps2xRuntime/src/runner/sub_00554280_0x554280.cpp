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

// Function: sub_00554280
// Address: 0x554280 - 0x554498
void sub_00554280_0x554280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554280_0x554280");
#endif

    switch (ctx->pc) {
        case 0x5542ccu: goto label_5542cc;
        case 0x5542e8u: goto label_5542e8;
        case 0x554304u: goto label_554304;
        case 0x554320u: goto label_554320;
        case 0x55433cu: goto label_55433c;
        case 0x554358u: goto label_554358;
        case 0x554374u: goto label_554374;
        case 0x554390u: goto label_554390;
        case 0x5543acu: goto label_5543ac;
        case 0x5543c8u: goto label_5543c8;
        case 0x5543e4u: goto label_5543e4;
        case 0x554400u: goto label_554400;
        case 0x55441cu: goto label_55441c;
        case 0x554438u: goto label_554438;
        case 0x554454u: goto label_554454;
        case 0x554470u: goto label_554470;
        default: break;
    }

    ctx->pc = 0x554280u;

    // 0x554280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x554280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x554284: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x554284u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554288: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x554288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55428c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x55428cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x554290: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x554290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554298: 0x62e03  sra         $a1, $a2, 24
    ctx->pc = 0x554298u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 24));
    // 0x55429c: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x55429cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5542a0: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x5542A0u;
    {
        const bool branch_taken_0x5542a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5542A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5542A0u;
        // 0x5542a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5542a0) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5542A8u;
    // 0x5542a8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5542a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5542ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5542acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5542b0: 0x24424f40  addiu       $v0, $v0, 0x4F40
    ctx->pc = 0x5542b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20288));
    // 0x5542b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5542b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5542b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5542b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5542bc: 0x800008  jr          $a0
    ctx->pc = 0x5542BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5542C4u: goto label_5542c4;
            case 0x5542E0u: goto label_5542e0;
            case 0x5542FCu: goto label_5542fc;
            case 0x554318u: goto label_554318;
            case 0x554334u: goto label_554334;
            case 0x554350u: goto label_554350;
            case 0x55436Cu: goto label_55436c;
            case 0x554388u: goto label_554388;
            case 0x5543A4u: goto label_5543a4;
            case 0x5543C0u: goto label_5543c0;
            case 0x5543DCu: goto label_5543dc;
            case 0x5543F8u: goto label_5543f8;
            case 0x554414u: goto label_554414;
            case 0x554430u: goto label_554430;
            case 0x55444Cu: goto label_55444c;
            case 0x554468u: goto label_554468;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5542BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5542C4u;
label_5542c4:
    // 0x5542c4: 0xc15508e  jal         func_554238
    ctx->pc = 0x5542C4u;
    SET_GPR_U32(ctx, 31, 0x5542CCu);
    ctx->pc = 0x5542C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5542C4u;
    // 0x5542c8: 0x86040ba0  lh          $a0, 0xBA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5542C4u, 0x5542CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5542CCu;
label_5542cc:
    // 0x5542cc: 0x96030ba0  lhu         $v1, 0xBA0($s0)
    ctx->pc = 0x5542ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x5542d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5542d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5542d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5542d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5542d8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x5542D8u;
    {
        const bool branch_taken_0x5542d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5542DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5542D8u;
        // 0x5542dc: 0xa6030ba0  sh          $v1, 0xBA0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5542d8) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5542E0u;
label_5542e0:
    // 0x5542e0: 0xc15508e  jal         func_554238
    ctx->pc = 0x5542E0u;
    SET_GPR_U32(ctx, 31, 0x5542E8u);
    ctx->pc = 0x5542E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5542E0u;
    // 0x5542e4: 0x86040b9a  lh          $a0, 0xB9A($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5542E0u, 0x5542E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5542E8u;
label_5542e8:
    // 0x5542e8: 0x96030b9a  lhu         $v1, 0xB9A($s0)
    ctx->pc = 0x5542e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x5542ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5542ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5542f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5542f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5542f4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x5542F4u;
    {
        const bool branch_taken_0x5542f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5542F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5542F4u;
        // 0x5542f8: 0xa6030b9a  sh          $v1, 0xB9A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5542f4) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5542FCu;
label_5542fc:
    // 0x5542fc: 0xc15508e  jal         func_554238
    ctx->pc = 0x5542FCu;
    SET_GPR_U32(ctx, 31, 0x554304u);
    ctx->pc = 0x554300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5542FCu;
    // 0x554300: 0x86040b9e  lh          $a0, 0xB9E($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2974)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5542FCu, 0x554304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554304u;
label_554304:
    // 0x554304: 0x96030b9e  lhu         $v1, 0xB9E($s0)
    ctx->pc = 0x554304u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2974)));
    // 0x554308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55430c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x55430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554310: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x554310u;
    {
        const bool branch_taken_0x554310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554310u;
        // 0x554314: 0xa6030b9e  sh          $v1, 0xB9E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554310) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554318u;
label_554318:
    // 0x554318: 0xc15508e  jal         func_554238
    ctx->pc = 0x554318u;
    SET_GPR_U32(ctx, 31, 0x554320u);
    ctx->pc = 0x55431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554318u;
    // 0x55431c: 0x86040ba2  lh          $a0, 0xBA2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2978)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554318u, 0x554320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554320u;
label_554320:
    // 0x554320: 0x96030ba2  lhu         $v1, 0xBA2($s0)
    ctx->pc = 0x554320u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2978)));
    // 0x554324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554328: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x55432c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x55432Cu;
    {
        const bool branch_taken_0x55432c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55432Cu;
        // 0x554330: 0xa6030ba2  sh          $v1, 0xBA2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2978), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55432c) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554334u;
label_554334:
    // 0x554334: 0xc15508e  jal         func_554238
    ctx->pc = 0x554334u;
    SET_GPR_U32(ctx, 31, 0x55433Cu);
    ctx->pc = 0x554338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554334u;
    // 0x554338: 0x86040bac  lh          $a0, 0xBAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554334u, 0x55433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55433Cu;
label_55433c:
    // 0x55433c: 0x96030bac  lhu         $v1, 0xBAC($s0)
    ctx->pc = 0x55433cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2988)));
    // 0x554340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554344: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554348: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x554348u;
    {
        const bool branch_taken_0x554348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554348u;
        // 0x55434c: 0xa6030bac  sh          $v1, 0xBAC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2988), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554348) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554350u;
label_554350:
    // 0x554350: 0xc15508e  jal         func_554238
    ctx->pc = 0x554350u;
    SET_GPR_U32(ctx, 31, 0x554358u);
    ctx->pc = 0x554354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554350u;
    // 0x554354: 0x86040baa  lh          $a0, 0xBAA($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2986)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554350u, 0x554358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554358u;
label_554358:
    // 0x554358: 0x96030baa  lhu         $v1, 0xBAA($s0)
    ctx->pc = 0x554358u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2986)));
    // 0x55435c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55435cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554360: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554364: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x554364u;
    {
        const bool branch_taken_0x554364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554364u;
        // 0x554368: 0xa6030baa  sh          $v1, 0xBAA($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2986), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554364) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x55436Cu;
label_55436c:
    // 0x55436c: 0xc15508e  jal         func_554238
    ctx->pc = 0x55436Cu;
    SET_GPR_U32(ctx, 31, 0x554374u);
    ctx->pc = 0x554370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55436Cu;
    // 0x554370: 0x86040ba8  lh          $a0, 0xBA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x55436Cu, 0x554374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554374u;
label_554374:
    // 0x554374: 0x96030ba8  lhu         $v1, 0xBA8($s0)
    ctx->pc = 0x554374u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2984)));
    // 0x554378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55437c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x55437cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554380: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x554380u;
    {
        const bool branch_taken_0x554380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554380u;
        // 0x554384: 0xa6030ba8  sh          $v1, 0xBA8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2984), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554380) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554388u;
label_554388:
    // 0x554388: 0xc15508e  jal         func_554238
    ctx->pc = 0x554388u;
    SET_GPR_U32(ctx, 31, 0x554390u);
    ctx->pc = 0x55438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554388u;
    // 0x55438c: 0x86040ba6  lh          $a0, 0xBA6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2982)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554388u, 0x554390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554390u;
label_554390:
    // 0x554390: 0x96030ba6  lhu         $v1, 0xBA6($s0)
    ctx->pc = 0x554390u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2982)));
    // 0x554394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x55439c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x55439Cu;
    {
        const bool branch_taken_0x55439c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5543A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55439Cu;
        // 0x5543a0: 0xa6030ba6  sh          $v1, 0xBA6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2982), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55439c) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5543A4u;
label_5543a4:
    // 0x5543a4: 0xc15508e  jal         func_554238
    ctx->pc = 0x5543A4u;
    SET_GPR_U32(ctx, 31, 0x5543ACu);
    ctx->pc = 0x5543A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5543A4u;
    // 0x5543a8: 0x86040b9c  lh          $a0, 0xB9C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5543A4u, 0x5543ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5543ACu;
label_5543ac:
    // 0x5543ac: 0x96030b9c  lhu         $v1, 0xB9C($s0)
    ctx->pc = 0x5543acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x5543b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5543b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5543b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5543b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5543b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5543B8u;
    {
        const bool branch_taken_0x5543b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5543BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5543B8u;
        // 0x5543bc: 0xa6030b9c  sh          $v1, 0xB9C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5543b8) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5543C0u;
label_5543c0:
    // 0x5543c0: 0xc15508e  jal         func_554238
    ctx->pc = 0x5543C0u;
    SET_GPR_U32(ctx, 31, 0x5543C8u);
    ctx->pc = 0x5543C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5543C0u;
    // 0x5543c4: 0x86040bb2  lh          $a0, 0xBB2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2994)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5543C0u, 0x5543C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5543C8u;
label_5543c8:
    // 0x5543c8: 0x96030bb2  lhu         $v1, 0xBB2($s0)
    ctx->pc = 0x5543c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2994)));
    // 0x5543cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5543ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5543d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5543d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5543d4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5543D4u;
    {
        const bool branch_taken_0x5543d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5543D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5543D4u;
        // 0x5543d8: 0xa6030bb2  sh          $v1, 0xBB2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2994), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5543d4) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5543DCu;
label_5543dc:
    // 0x5543dc: 0xc15508e  jal         func_554238
    ctx->pc = 0x5543DCu;
    SET_GPR_U32(ctx, 31, 0x5543E4u);
    ctx->pc = 0x5543E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5543DCu;
    // 0x5543e0: 0x86040bb4  lh          $a0, 0xBB4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5543DCu, 0x5543E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5543E4u;
label_5543e4:
    // 0x5543e4: 0x96030bb4  lhu         $v1, 0xBB4($s0)
    ctx->pc = 0x5543e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
    // 0x5543e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5543e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5543ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5543ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5543f0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5543F0u;
    {
        const bool branch_taken_0x5543f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5543F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5543F0u;
        // 0x5543f4: 0xa6030bb4  sh          $v1, 0xBB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2996), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5543f0) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x5543F8u;
label_5543f8:
    // 0x5543f8: 0xc15508e  jal         func_554238
    ctx->pc = 0x5543F8u;
    SET_GPR_U32(ctx, 31, 0x554400u);
    ctx->pc = 0x5543FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5543F8u;
    // 0x5543fc: 0x86040bae  lh          $a0, 0xBAE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x5543F8u, 0x554400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554400u;
label_554400:
    // 0x554400: 0x96030bae  lhu         $v1, 0xBAE($s0)
    ctx->pc = 0x554400u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x554404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554408: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x55440c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x55440Cu;
    {
        const bool branch_taken_0x55440c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55440Cu;
        // 0x554410: 0xa6030bae  sh          $v1, 0xBAE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55440c) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554414u;
label_554414:
    // 0x554414: 0xc15508e  jal         func_554238
    ctx->pc = 0x554414u;
    SET_GPR_U32(ctx, 31, 0x55441Cu);
    ctx->pc = 0x554418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554414u;
    // 0x554418: 0x86040bb0  lh          $a0, 0xBB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554414u, 0x55441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55441Cu;
label_55441c:
    // 0x55441c: 0x96030bb0  lhu         $v1, 0xBB0($s0)
    ctx->pc = 0x55441cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2992)));
    // 0x554420: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554428: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x554428u;
    {
        const bool branch_taken_0x554428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554428u;
        // 0x55442c: 0xa6030bb0  sh          $v1, 0xBB0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2992), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554428) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554430u;
label_554430:
    // 0x554430: 0xc15508e  jal         func_554238
    ctx->pc = 0x554430u;
    SET_GPR_U32(ctx, 31, 0x554438u);
    ctx->pc = 0x554434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554430u;
    // 0x554434: 0x86040ba4  lh          $a0, 0xBA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554430u, 0x554438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554438u;
label_554438:
    // 0x554438: 0x96030ba4  lhu         $v1, 0xBA4($s0)
    ctx->pc = 0x554438u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x55443c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55443cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554440: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554444: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x554444u;
    {
        const bool branch_taken_0x554444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554444u;
        // 0x554448: 0xa6030ba4  sh          $v1, 0xBA4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554444) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x55444Cu;
label_55444c:
    // 0x55444c: 0xc15508e  jal         func_554238
    ctx->pc = 0x55444Cu;
    SET_GPR_U32(ctx, 31, 0x554454u);
    ctx->pc = 0x554450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55444Cu;
    // 0x554450: 0x86040bb6  lh          $a0, 0xBB6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2998)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x55444Cu, 0x554454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554454u;
label_554454:
    // 0x554454: 0x96030bb6  lhu         $v1, 0xBB6($s0)
    ctx->pc = 0x554454u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2998)));
    // 0x554458: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55445c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x55445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x554460: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x554460u;
    {
        const bool branch_taken_0x554460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554460u;
        // 0x554464: 0xa6030bb6  sh          $v1, 0xBB6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2998), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554460) {
            ctx->pc = 0x554480u;
            goto label_554480;
        }
    }
    ctx->pc = 0x554468u;
label_554468:
    // 0x554468: 0xc15508e  jal         func_554238
    ctx->pc = 0x554468u;
    SET_GPR_U32(ctx, 31, 0x554470u);
    ctx->pc = 0x55446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554468u;
    // 0x55446c: 0x86040bbc  lh          $a0, 0xBBC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 3004)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554238u, 0x554468u, 0x554470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554470u;
label_554470:
    // 0x554470: 0x96030bbc  lhu         $v1, 0xBBC($s0)
    ctx->pc = 0x554470u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3004)));
    // 0x554474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x554474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554478: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x554478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x55447c: 0xa6030bbc  sh          $v1, 0xBBC($s0)
    ctx->pc = 0x55447cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3004), (uint16_t)GPR_U32(ctx, 3));
label_554480:
    // 0x554480: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x554480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554484: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x554484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55448c: 0x3e00008  jr          $ra
    ctx->pc = 0x55448Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55448Cu;
        // 0x554490: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55448Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554494u;
    // 0x554494: 0x0  nop
    ctx->pc = 0x554494u;
    // NOP
}
