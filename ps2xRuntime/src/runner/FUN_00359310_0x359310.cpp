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

// Function: FUN_00359310
// Address: 0x359310 - 0x3593b4
void FUN_00359310_0x359310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359310_0x359310");
#endif

    switch (ctx->pc) {
        case 0x359310u: goto label_359310;
        case 0x359314u: goto label_359314;
        case 0x359318u: goto label_359318;
        case 0x35931cu: goto label_35931c;
        case 0x359320u: goto label_359320;
        case 0x359324u: goto label_359324;
        case 0x359328u: goto label_359328;
        case 0x35932cu: goto label_35932c;
        case 0x359330u: goto label_359330;
        case 0x359334u: goto label_359334;
        case 0x359338u: goto label_359338;
        case 0x35933cu: goto label_35933c;
        case 0x359340u: goto label_359340;
        case 0x359344u: goto label_359344;
        case 0x359348u: goto label_359348;
        case 0x35934cu: goto label_35934c;
        case 0x359350u: goto label_359350;
        case 0x359354u: goto label_359354;
        case 0x359358u: goto label_359358;
        case 0x35935cu: goto label_35935c;
        case 0x359360u: goto label_359360;
        case 0x359364u: goto label_359364;
        case 0x359368u: goto label_359368;
        case 0x35936cu: goto label_35936c;
        case 0x359370u: goto label_359370;
        case 0x359374u: goto label_359374;
        case 0x359378u: goto label_359378;
        case 0x35937cu: goto label_35937c;
        case 0x359380u: goto label_359380;
        case 0x359384u: goto label_359384;
        case 0x359388u: goto label_359388;
        case 0x35938cu: goto label_35938c;
        case 0x359390u: goto label_359390;
        case 0x359394u: goto label_359394;
        case 0x359398u: goto label_359398;
        case 0x35939cu: goto label_35939c;
        case 0x3593a0u: goto label_3593a0;
        case 0x3593a4u: goto label_3593a4;
        case 0x3593a8u: goto label_3593a8;
        case 0x3593acu: goto label_3593ac;
        case 0x3593b0u: goto label_3593b0;
        default: break;
    }

    ctx->pc = 0x359310u;

label_359310:
    // 0x359310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359314:
    // 0x359314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359318:
    // 0x359318: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x359318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35931c:
    // 0x35931c: 0x10e00022  beqz        $a3, . + 4 + (0x22 << 2)
label_359320:
    if (ctx->pc == 0x359320u) {
        ctx->pc = 0x359320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35931Cu;
        // 0x359320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359324u;
        goto label_359324;
    }
    ctx->pc = 0x35931Cu;
    {
        const bool branch_taken_0x35931c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x359320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35931Cu;
        // 0x359320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35931c) {
            ctx->pc = 0x3593A8u;
            goto label_3593a8;
        }
    }
    ctx->pc = 0x359324u;
label_359324:
    // 0x359324: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x359324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_359328:
    // 0x359328: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_35932c:
    if (ctx->pc == 0x35932Cu) {
        ctx->pc = 0x35932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359328u;
        // 0x35932c: 0x3c026e66  lui         $v0, 0x6E66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359330u;
        goto label_359330;
    }
    ctx->pc = 0x359328u;
    {
        const bool branch_taken_0x359328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359328u;
        // 0x35932c: 0x3c026e66  lui         $v0, 0x6E66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28262 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359328) {
            ctx->pc = 0x359344u;
            goto label_359344;
        }
    }
    ctx->pc = 0x359330u;
label_359330:
    // 0x359330: 0x34426e64  ori         $v0, $v0, 0x6E64
    ctx->pc = 0x359330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28260);
label_359334:
    // 0x359334: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_359338:
    if (ctx->pc == 0x359338u) {
        ctx->pc = 0x359338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359334u;
        // 0x359338: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35933Cu;
        goto label_35933c;
    }
    ctx->pc = 0x359334u;
    {
        const bool branch_taken_0x359334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x359338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359334u;
        // 0x359338: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359334) {
            ctx->pc = 0x359368u;
            goto label_359368;
        }
    }
    ctx->pc = 0x35933Cu;
label_35933c:
    // 0x35933c: 0x10000013  b           . + 4 + (0x13 << 2)
label_359340:
    if (ctx->pc == 0x359340u) {
        ctx->pc = 0x359340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35933Cu;
        // 0x359340: 0x24a5fda0  addiu       $a1, $a1, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359344u;
        goto label_359344;
    }
    ctx->pc = 0x35933Cu;
    {
        const bool branch_taken_0x35933c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35933Cu;
        // 0x359340: 0x24a5fda0  addiu       $a1, $a1, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35933c) {
            ctx->pc = 0x35938Cu;
            goto label_35938c;
        }
    }
    ctx->pc = 0x359344u;
label_359344:
    // 0x359344: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359348:
    // 0x359348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x359348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35934c:
    // 0x35934c: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x35934cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_359350:
    // 0x359350: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x359350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_359354:
    // 0x359354: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x359354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_359358:
    // 0x359358: 0x60f809  jalr        $v1
label_35935c:
    if (ctx->pc == 0x35935Cu) {
        ctx->pc = 0x35935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359358u;
        // 0x35935c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359360u;
        goto label_359360;
    }
    ctx->pc = 0x359358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359360u);
        ctx->pc = 0x35935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359358u;
        // 0x35935c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359358u, 0x359360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359360u;
label_359360:
    // 0x359360: 0x10000011  b           . + 4 + (0x11 << 2)
label_359364:
    if (ctx->pc == 0x359364u) {
        ctx->pc = 0x359364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359360u;
        // 0x359364: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359368u;
        goto label_359368;
    }
    ctx->pc = 0x359360u;
    {
        const bool branch_taken_0x359360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359360u;
        // 0x359364: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359360) {
            ctx->pc = 0x3593A8u;
            goto label_3593a8;
        }
    }
    ctx->pc = 0x359368u;
label_359368:
    // 0x359368: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x359368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35936c:
    // 0x35936c: 0x24a5fda0  addiu       $a1, $a1, -0x260
    ctx->pc = 0x35936cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
label_359370:
    // 0x359370: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x359370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_359374:
    // 0x359374: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x359374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_359378:
    // 0x359378: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x359378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35937c:
    // 0x35937c: 0x40f809  jalr        $v0
label_359380:
    if (ctx->pc == 0x359380u) {
        ctx->pc = 0x359380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35937Cu;
        // 0x359380: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359384u;
        goto label_359384;
    }
    ctx->pc = 0x35937Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359384u);
        ctx->pc = 0x359380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35937Cu;
        // 0x359380: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35937Cu, 0x359384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359384u;
label_359384:
    // 0x359384: 0x10000008  b           . + 4 + (0x8 << 2)
label_359388:
    if (ctx->pc == 0x359388u) {
        ctx->pc = 0x359388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359384u;
        // 0x359388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35938Cu;
        goto label_35938c;
    }
    ctx->pc = 0x359384u;
    {
        const bool branch_taken_0x359384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359384u;
        // 0x359388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359384) {
            ctx->pc = 0x3593A8u;
            goto label_3593a8;
        }
    }
    ctx->pc = 0x35938Cu;
label_35938c:
    // 0x35938c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x35938cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_359390:
    // 0x359390: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x359390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359394:
    // 0x359394: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x359394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_359398:
    // 0x359398: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x359398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35939c:
    // 0x35939c: 0x60f809  jalr        $v1
label_3593a0:
    if (ctx->pc == 0x3593A0u) {
        ctx->pc = 0x3593A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35939Cu;
        // 0x3593a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593A4u;
        goto label_3593a4;
    }
    ctx->pc = 0x35939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3593A4u);
        ctx->pc = 0x3593A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35939Cu;
        // 0x3593a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35939Cu, 0x3593A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3593A4u;
label_3593a4:
    // 0x3593a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3593a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3593a8:
    // 0x3593a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3593a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3593ac:
    // 0x3593ac: 0x3e00008  jr          $ra
label_3593b0:
    if (ctx->pc == 0x3593B0u) {
        ctx->pc = 0x3593B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593ACu;
        // 0x3593b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3593B4u;
        goto label_fallthrough_0x3593ac;
    }
    ctx->pc = 0x3593ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3593B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3593ACu;
        // 0x3593b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3593ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3593ac:
    ctx->pc = 0x3593B4u;
}
