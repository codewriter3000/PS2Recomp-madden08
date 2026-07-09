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

// Function: FUN_00715198
// Address: 0x715198 - 0x715320
void FUN_00715198_0x715198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00715198_0x715198");
#endif

    switch (ctx->pc) {
        case 0x7151bcu: goto label_7151bc;
        case 0x7151ccu: goto label_7151cc;
        case 0x7151d4u: goto label_7151d4;
        case 0x7151f8u: goto label_7151f8;
        case 0x71524cu: goto label_71524c;
        case 0x715300u: goto label_715300;
        default: break;
    }

    ctx->pc = 0x715198u;

    // 0x715198: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x715198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x71519c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x71519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7151a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7151a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7151a4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7151a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7151a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7151a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7151ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7151acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7151b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7151b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7151b4: 0xc19f118  jal         func_67C460
    ctx->pc = 0x7151B4u;
    SET_GPR_U32(ctx, 31, 0x7151BCu);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x7151B4u, 0x7151BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7151BCu;
label_7151bc:
    // 0x7151bc: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x7151BCu;
    {
        const bool branch_taken_0x7151bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7151C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7151BCu;
        // 0x7151c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7151bc) {
            ctx->pc = 0x715300u;
            goto label_715300;
        }
    }
    ctx->pc = 0x7151C4u;
    // 0x7151c4: 0xc19f126  jal         func_67C498
    ctx->pc = 0x7151C4u;
    SET_GPR_U32(ctx, 31, 0x7151CCu);
    ctx->pc = 0x7151C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7151C4u;
    // 0x7151c8: 0x8f949e80  lw          $s4, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C498u, 0x7151C4u, 0x7151CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7151CCu;
label_7151cc:
    // 0x7151cc: 0xc19efd6  jal         func_67BF58
    ctx->pc = 0x7151CCu;
    SET_GPR_U32(ctx, 31, 0x7151D4u);
    ctx->pc = 0x7151D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7151CCu;
    // 0x7151d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BF58u, 0x7151CCu, 0x7151D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7151D4u;
label_7151d4:
    // 0x7151d4: 0x2a100019  slti        $s0, $s0, 0x19
    ctx->pc = 0x7151d4u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x7151d8: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x7151D8u;
    {
        const bool branch_taken_0x7151d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7151DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7151D8u;
        // 0x7151dc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7151d8) {
            ctx->pc = 0x715300u;
            goto label_715300;
        }
    }
    ctx->pc = 0x7151E0u;
    // 0x7151e0: 0x26220018  addiu       $v0, $s1, 0x18
    ctx->pc = 0x7151e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x7151e4: 0x2c420031  sltiu       $v0, $v0, 0x31
    ctx->pc = 0x7151e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
    // 0x7151e8: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7151E8u;
    {
        const bool branch_taken_0x7151e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7151ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7151E8u;
        // 0x7151ec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7151e8) {
            ctx->pc = 0x715304u;
            goto label_715304;
        }
    }
    ctx->pc = 0x7151F0u;
    // 0x7151f0: 0xc1b775c  jal         func_6DDD70
    ctx->pc = 0x7151F0u;
    SET_GPR_U32(ctx, 31, 0x7151F8u);
    ctx->pc = 0x7151F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7151F0u;
    // 0x7151f4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DDD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DDD70u, 0x7151F0u, 0x7151F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7151F8u;
label_7151f8:
    // 0x7151f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7151f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7151fc: 0x24064e20  addiu       $a2, $zero, 0x4E20
    ctx->pc = 0x7151fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x715200: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x715200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x715204: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x715204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x715208: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x715208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x71520c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x71520cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x715210: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x715210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x715214: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x715214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x715218: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x715218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x71521c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x71521cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x715220: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x715220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x715224: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x715224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x715228: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x715228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x71522c: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x71522cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x715230: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x715230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x715234: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x715234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
    // 0x715238: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x715238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x71523c: 0xafa6001c  sw          $a2, 0x1C($sp)
    ctx->pc = 0x71523cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 6));
    // 0x715240: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x715240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x715244: 0xc1c48fa  jal         func_7123E8
    ctx->pc = 0x715244u;
    SET_GPR_U32(ctx, 31, 0x71524Cu);
    ctx->pc = 0x715248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715244u;
    // 0x715248: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7123E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123E8u, 0x715244u, 0x71524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71524Cu;
label_71524c:
    // 0x71524c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x71524cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x715250: 0x2a64000a  slti        $a0, $s3, 0xA
    ctx->pc = 0x715250u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x715254: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x715254u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x715258: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x715258u;
    {
        const bool branch_taken_0x715258 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x71525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715258u;
        // 0x71525c: 0xafa30034  sw          $v1, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715258) {
            ctx->pc = 0x715298u;
            goto label_715298;
        }
    }
    ctx->pc = 0x715260u;
    // 0x715260: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x715260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x715264: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x715264u;
    {
        const bool branch_taken_0x715264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x715264) {
            ctx->pc = 0x715280u;
            goto label_715280;
        }
    }
    ctx->pc = 0x71526Cu;
    // 0x71526c: 0x5e200009  bgtzl       $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x71526Cu;
    {
        const bool branch_taken_0x71526c = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x71526c) {
            ctx->pc = 0x715270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71526Cu;
            // 0x715270: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715294u;
            goto label_715294;
        }
    }
    ctx->pc = 0x715274u;
    // 0x715274: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x715274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x715278: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x715278u;
    {
        const bool branch_taken_0x715278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715278u;
        // 0x71527c: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715278) {
            ctx->pc = 0x715298u;
            goto label_715298;
        }
    }
    ctx->pc = 0x715280u;
label_715280:
    // 0x715280: 0x5a200004  blezl       $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x715280u;
    {
        const bool branch_taken_0x715280 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x715280) {
            ctx->pc = 0x715284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715280u;
            // 0x715284: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715294u;
            goto label_715294;
        }
    }
    ctx->pc = 0x715288u;
    // 0x715288: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x715288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x71528c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71528Cu;
    {
        const bool branch_taken_0x71528c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71528Cu;
        // 0x715290: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71528c) {
            ctx->pc = 0x715298u;
            goto label_715298;
        }
    }
    ctx->pc = 0x715294u;
label_715294:
    // 0x715294: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x715294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_715298:
    // 0x715298: 0x2a62fff7  slti        $v0, $s3, -0x9
    ctx->pc = 0x715298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967287) ? 1 : 0);
    // 0x71529c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x71529Cu;
    {
        const bool branch_taken_0x71529c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7152A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71529Cu;
        // 0x7152a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71529c) {
            ctx->pc = 0x7152F0u;
            goto label_7152f0;
        }
    }
    ctx->pc = 0x7152A4u;
    // 0x7152a4: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x7152a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x7152a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7152A8u;
    {
        const bool branch_taken_0x7152a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7152a8) {
            ctx->pc = 0x7152C4u;
            goto label_7152c4;
        }
    }
    ctx->pc = 0x7152B0u;
    // 0x7152b0: 0x1e20000c  bgtz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x7152B0u;
    {
        const bool branch_taken_0x7152b0 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x7152B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7152B0u;
        // 0x7152b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7152b0) {
            ctx->pc = 0x7152E4u;
            goto label_7152e4;
        }
    }
    ctx->pc = 0x7152B8u;
    // 0x7152b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7152b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7152bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7152BCu;
    {
        const bool branch_taken_0x7152bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7152C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7152BCu;
        // 0x7152c0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7152bc) {
            ctx->pc = 0x7152F0u;
            goto label_7152f0;
        }
    }
    ctx->pc = 0x7152C4u;
label_7152c4:
    // 0x7152c4: 0x1a200006  blez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7152C4u;
    {
        const bool branch_taken_0x7152c4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7152C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7152C4u;
        // 0x7152c8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7152c4) {
            ctx->pc = 0x7152E0u;
            goto label_7152e0;
        }
    }
    ctx->pc = 0x7152CCu;
    // 0x7152cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7152ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7152d0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7152d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7152d4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7152d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7152d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7152D8u;
    {
        const bool branch_taken_0x7152d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7152DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7152D8u;
        // 0x7152dc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7152d8) {
            ctx->pc = 0x7152ECu;
            goto label_7152ec;
        }
    }
    ctx->pc = 0x7152E0u;
label_7152e0:
    // 0x7152e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7152e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7152e4:
    // 0x7152e4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7152e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7152e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7152e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7152ec:
    // 0x7152ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7152ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7152f0:
    // 0x7152f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7152f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7152f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7152f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7152f8: 0xc1c4fd8  jal         func_713F60
    ctx->pc = 0x7152F8u;
    SET_GPR_U32(ctx, 31, 0x715300u);
    ctx->pc = 0x7152FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7152F8u;
    // 0x7152fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x713F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x713F60u, 0x7152F8u, 0x715300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715300u;
label_715300:
    // 0x715300: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x715300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_715304:
    // 0x715304: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x715304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x715308: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x715308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x71530c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x71530cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x715310: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x715310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x715314: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x715314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x715318: 0x3e00008  jr          $ra
    ctx->pc = 0x715318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715318u;
        // 0x71531c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715320u;
}
