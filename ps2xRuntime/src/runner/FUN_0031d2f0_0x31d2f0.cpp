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

// Function: FUN_0031d2f0
// Address: 0x31d2f0 - 0x31d3f4
void FUN_0031d2f0_0x31d2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031d2f0_0x31d2f0");
#endif

    switch (ctx->pc) {
        case 0x31d2f0u: goto label_31d2f0;
        case 0x31d2f4u: goto label_31d2f4;
        case 0x31d2f8u: goto label_31d2f8;
        case 0x31d2fcu: goto label_31d2fc;
        case 0x31d300u: goto label_31d300;
        case 0x31d304u: goto label_31d304;
        case 0x31d308u: goto label_31d308;
        case 0x31d30cu: goto label_31d30c;
        case 0x31d310u: goto label_31d310;
        case 0x31d314u: goto label_31d314;
        case 0x31d318u: goto label_31d318;
        case 0x31d31cu: goto label_31d31c;
        case 0x31d320u: goto label_31d320;
        case 0x31d324u: goto label_31d324;
        case 0x31d328u: goto label_31d328;
        case 0x31d32cu: goto label_31d32c;
        case 0x31d330u: goto label_31d330;
        case 0x31d334u: goto label_31d334;
        case 0x31d338u: goto label_31d338;
        case 0x31d33cu: goto label_31d33c;
        case 0x31d340u: goto label_31d340;
        case 0x31d344u: goto label_31d344;
        case 0x31d348u: goto label_31d348;
        case 0x31d34cu: goto label_31d34c;
        case 0x31d350u: goto label_31d350;
        case 0x31d354u: goto label_31d354;
        case 0x31d358u: goto label_31d358;
        case 0x31d35cu: goto label_31d35c;
        case 0x31d360u: goto label_31d360;
        case 0x31d364u: goto label_31d364;
        case 0x31d368u: goto label_31d368;
        case 0x31d36cu: goto label_31d36c;
        case 0x31d370u: goto label_31d370;
        case 0x31d374u: goto label_31d374;
        case 0x31d378u: goto label_31d378;
        case 0x31d37cu: goto label_31d37c;
        case 0x31d380u: goto label_31d380;
        case 0x31d384u: goto label_31d384;
        case 0x31d388u: goto label_31d388;
        case 0x31d38cu: goto label_31d38c;
        case 0x31d390u: goto label_31d390;
        case 0x31d394u: goto label_31d394;
        case 0x31d398u: goto label_31d398;
        case 0x31d39cu: goto label_31d39c;
        case 0x31d3a0u: goto label_31d3a0;
        case 0x31d3a4u: goto label_31d3a4;
        case 0x31d3a8u: goto label_31d3a8;
        case 0x31d3acu: goto label_31d3ac;
        case 0x31d3b0u: goto label_31d3b0;
        case 0x31d3b4u: goto label_31d3b4;
        case 0x31d3b8u: goto label_31d3b8;
        case 0x31d3bcu: goto label_31d3bc;
        case 0x31d3c0u: goto label_31d3c0;
        case 0x31d3c4u: goto label_31d3c4;
        case 0x31d3c8u: goto label_31d3c8;
        case 0x31d3ccu: goto label_31d3cc;
        case 0x31d3d0u: goto label_31d3d0;
        case 0x31d3d4u: goto label_31d3d4;
        case 0x31d3d8u: goto label_31d3d8;
        case 0x31d3dcu: goto label_31d3dc;
        case 0x31d3e0u: goto label_31d3e0;
        case 0x31d3e4u: goto label_31d3e4;
        case 0x31d3e8u: goto label_31d3e8;
        case 0x31d3ecu: goto label_31d3ec;
        case 0x31d3f0u: goto label_31d3f0;
        default: break;
    }

    ctx->pc = 0x31d2f0u;

label_31d2f0:
    // 0x31d2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d2f4:
    // 0x31d2f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31d2f8:
    // 0x31d2f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d2fc:
    // 0x31d2fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31d300:
    // 0x31d300: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31d300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d304:
    // 0x31d304: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d308:
    // 0x31d308: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d30c:
    // 0x31d30c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_31d310:
    if (ctx->pc == 0x31D310u) {
        ctx->pc = 0x31D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D30Cu;
        // 0x31d310: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D314u;
        goto label_31d314;
    }
    ctx->pc = 0x31D30Cu;
    {
        const bool branch_taken_0x31d30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D30Cu;
        // 0x31d310: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d30c) {
            ctx->pc = 0x31D338u;
            goto label_31d338;
        }
    }
    ctx->pc = 0x31D314u;
label_31d314:
    // 0x31d314: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x31d314u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31d318:
    // 0x31d318: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_31d31c:
    if (ctx->pc == 0x31D31Cu) {
        ctx->pc = 0x31D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D318u;
        // 0x31d31c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D320u;
        goto label_31d320;
    }
    ctx->pc = 0x31D318u;
    {
        const bool branch_taken_0x31d318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D318u;
        // 0x31d31c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d318) {
            ctx->pc = 0x31D33Cu;
            goto label_31d33c;
        }
    }
    ctx->pc = 0x31D320u;
label_31d320:
    // 0x31d320: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31d320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31d324:
    // 0x31d324: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x31d324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_31d328:
    // 0x31d328: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x31d328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_31d32c:
    // 0x31d32c: 0x40f809  jalr        $v0
label_31d330:
    if (ctx->pc == 0x31D330u) {
        ctx->pc = 0x31D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D32Cu;
        // 0x31d330: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D334u;
        goto label_31d334;
    }
    ctx->pc = 0x31D32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D334u);
        ctx->pc = 0x31D330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D32Cu;
        // 0x31d330: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D32Cu, 0x31D334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D334u;
label_31d334:
    // 0x31d334: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31d334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d338:
    // 0x31d338: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31d338u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31d33c:
    // 0x31d33c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31d33cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31d340:
    // 0x31d340: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_31d344:
    if (ctx->pc == 0x31D344u) {
        ctx->pc = 0x31D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D340u;
        // 0x31d344: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D348u;
        goto label_31d348;
    }
    ctx->pc = 0x31D340u;
    {
        const bool branch_taken_0x31d340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D340u;
        // 0x31d344: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d340) {
            ctx->pc = 0x31D3ACu;
            goto label_31d3ac;
        }
    }
    ctx->pc = 0x31D348u;
label_31d348:
    // 0x31d348: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d34c:
    // 0x31d34c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31d350:
    // 0x31d350: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31d350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31d354:
    // 0x31d354: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31d354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31d358:
    // 0x31d358: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31d358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31d35c:
    // 0x31d35c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31d360:
    // 0x31d360: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31d360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31d364:
    // 0x31d364: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31d364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31d368:
    // 0x31d368: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d36c:
    // 0x31d36c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31d36cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31d370:
    // 0x31d370: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31d374:
    if (ctx->pc == 0x31D374u) {
        ctx->pc = 0x31D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D370u;
        // 0x31d374: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D378u;
        goto label_31d378;
    }
    ctx->pc = 0x31D370u;
    {
        const bool branch_taken_0x31d370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d370) {
            ctx->pc = 0x31D374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D370u;
            // 0x31d374: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D38Cu;
            goto label_31d38c;
        }
    }
    ctx->pc = 0x31D378u;
label_31d378:
    // 0x31d378: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31d37c:
    // 0x31d37c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31d37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d380:
    // 0x31d380: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31d380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31d384:
    // 0x31d384: 0x10000006  b           . + 4 + (0x6 << 2)
label_31d388:
    if (ctx->pc == 0x31D388u) {
        ctx->pc = 0x31D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D384u;
        // 0x31d388: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D38Cu;
        goto label_31d38c;
    }
    ctx->pc = 0x31D384u;
    {
        const bool branch_taken_0x31d384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D384u;
        // 0x31d388: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d384) {
            ctx->pc = 0x31D3A0u;
            goto label_31d3a0;
        }
    }
    ctx->pc = 0x31D38Cu;
label_31d38c:
    // 0x31d38c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31d390:
    // 0x31d390: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31d390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31d394:
    // 0x31d394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31d394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31d398:
    // 0x31d398: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31d398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31d39c:
    // 0x31d39c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31d39cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31d3a0:
    // 0x31d3a0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d3a4:
    // 0x31d3a4: 0x1000000e  b           . + 4 + (0xE << 2)
label_31d3a8:
    if (ctx->pc == 0x31D3A8u) {
        ctx->pc = 0x31D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3A4u;
        // 0x31d3a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3ACu;
        goto label_31d3ac;
    }
    ctx->pc = 0x31D3A4u;
    {
        const bool branch_taken_0x31d3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3A4u;
        // 0x31d3a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d3a4) {
            ctx->pc = 0x31D3E0u;
            goto label_31d3e0;
        }
    }
    ctx->pc = 0x31D3ACu;
label_31d3ac:
    // 0x31d3ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d3b0:
    // 0x31d3b0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d3b4:
    // 0x31d3b4: 0x40f809  jalr        $v0
label_31d3b8:
    if (ctx->pc == 0x31D3B8u) {
        ctx->pc = 0x31D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3B4u;
        // 0x31d3b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3BCu;
        goto label_31d3bc;
    }
    ctx->pc = 0x31D3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D3BCu);
        ctx->pc = 0x31D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3B4u;
        // 0x31d3b8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D3B4u, 0x31D3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D3BCu;
label_31d3bc:
    // 0x31d3bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d3c0:
    // 0x31d3c0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31d3c4:
    // 0x31d3c4: 0xc0ca318  jal         func_328C60
label_31d3c8:
    if (ctx->pc == 0x31D3C8u) {
        ctx->pc = 0x31D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3C4u;
        // 0x31d3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3CCu;
        goto label_31d3cc;
    }
    ctx->pc = 0x31D3C4u;
    SET_GPR_U32(ctx, 31, 0x31D3CCu);
    ctx->pc = 0x31D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D3C4u;
    // 0x31d3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D3C4u, 0x31D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D3CCu;
label_31d3cc:
    // 0x31d3cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d3d0:
    // 0x31d3d0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d3d4:
    // 0x31d3d4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31d3d8:
    // 0x31d3d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31d3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d3dc:
    // 0x31d3dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31d3e0:
    // 0x31d3e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d3e4:
    // 0x31d3e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31d3e8:
    // 0x31d3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31d3ec:
    // 0x31d3ec: 0x3e00008  jr          $ra
label_31d3f0:
    if (ctx->pc == 0x31D3F0u) {
        ctx->pc = 0x31D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3ECu;
        // 0x31d3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D3F4u;
        goto label_fallthrough_0x31d3ec;
    }
    ctx->pc = 0x31D3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3ECu;
        // 0x31d3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31d3ec:
    ctx->pc = 0x31D3F4u;
}
