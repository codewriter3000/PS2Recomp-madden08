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

// Function: sub_003D6480
// Address: 0x3d6480 - 0x3d65c8
void sub_003D6480_0x3d6480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D6480_0x3d6480");
#endif

    switch (ctx->pc) {
        case 0x3d65b8u: goto label_3d65b8;
        default: break;
    }

    ctx->pc = 0x3d6480u;

    // 0x3d6480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d6480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d6484: 0x3c026163  lui         $v0, 0x6163
    ctx->pc = 0x3d6484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
    // 0x3d6488: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x3d6488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
    // 0x3d648c: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D648Cu;
    {
        const bool branch_taken_0x3d648c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D6490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D648Cu;
        // 0x3d6490: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d648c) {
            ctx->pc = 0x3D64A4u;
            goto label_3d64a4;
        }
    }
    ctx->pc = 0x3D6494u;
    // 0x3d6494: 0x3c027573  lui         $v0, 0x7573
    ctx->pc = 0x3d6494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30067 << 16));
    // 0x3d6498: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3d6498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3d649c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D649Cu;
    {
        const bool branch_taken_0x3d649c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D64A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D649Cu;
        // 0x3d64a0: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d649c) {
            ctx->pc = 0x3D64ACu;
            goto label_3d64ac;
        }
    }
    ctx->pc = 0x3D64A4u;
label_3d64a4:
    // 0x3d64a4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3D64A4u;
    {
        const bool branch_taken_0x3d64a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64A4u;
        // 0x3d64a8: 0x248217d4  addiu       $v0, $a0, 0x17D4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 6100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64a4) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D64ACu;
label_3d64ac:
    // 0x3d64ac: 0x34427464  ori         $v0, $v0, 0x7464
    ctx->pc = 0x3d64acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29796);
    // 0x3d64b0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D64B0u;
    {
        const bool branch_taken_0x3d64b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64B0u;
        // 0x3d64b4: 0x3c02636f  lui         $v0, 0x636F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64b0) {
            ctx->pc = 0x3D64C0u;
            goto label_3d64c0;
        }
    }
    ctx->pc = 0x3D64B8u;
    // 0x3d64b8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x3D64B8u;
    {
        const bool branch_taken_0x3d64b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D64BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64B8u;
        // 0x3d64bc: 0x24820150  addiu       $v0, $a0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64b8) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D64C0u;
label_3d64c0:
    // 0x3d64c0: 0x34426e66  ori         $v0, $v0, 0x6E66
    ctx->pc = 0x3d64c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28262);
    // 0x3d64c4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D64C4u;
    {
        const bool branch_taken_0x3d64c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D64C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64C4u;
        // 0x3d64c8: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64c4) {
            ctx->pc = 0x3D64D4u;
            goto label_3d64d4;
        }
    }
    ctx->pc = 0x3D64CCu;
    // 0x3d64cc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x3D64CCu;
    {
        const bool branch_taken_0x3d64cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64CCu;
        // 0x3d64d0: 0x248207d0  addiu       $v0, $a0, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64cc) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D64D4u;
label_3d64d4:
    // 0x3d64d4: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3d64d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3d64d8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D64D8u;
    {
        const bool branch_taken_0x3d64d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64D8u;
        // 0x3d64dc: 0x3c026c6b  lui         $v0, 0x6C6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64d8) {
            ctx->pc = 0x3D64E8u;
            goto label_3d64e8;
        }
    }
    ctx->pc = 0x3D64E0u;
    // 0x3d64e0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x3D64E0u;
    {
        const bool branch_taken_0x3d64e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64E0u;
        // 0x3d64e4: 0x8c821a14  lw          $v0, 0x1A14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64e0) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D64E8u;
label_3d64e8:
    // 0x3d64e8: 0x34426579  ori         $v0, $v0, 0x6579
    ctx->pc = 0x3d64e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25977);
    // 0x3d64ec: 0x54a20005  bnel        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D64ECu;
    {
        const bool branch_taken_0x3d64ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d64ec) {
            ctx->pc = 0x3D64F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D64ECu;
            // 0x3d64f0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6504u;
            goto label_3d6504;
        }
    }
    ctx->pc = 0x3D64F4u;
    // 0x3d64f4: 0x80830790  lb          $v1, 0x790($a0)
    ctx->pc = 0x3d64f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1936)));
    // 0x3d64f8: 0x24820790  addiu       $v0, $a0, 0x790
    ctx->pc = 0x3d64f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1936));
    // 0x3d64fc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x3D64FCu;
    {
        const bool branch_taken_0x3d64fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D64FCu;
        // 0x3d6500: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d64fc) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D6504u;
label_3d6504:
    // 0x3d6504: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3d6504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3d6508: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6508u;
    {
        const bool branch_taken_0x3d6508 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6508u;
        // 0x3d650c: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6508) {
            ctx->pc = 0x3D6518u;
            goto label_3d6518;
        }
    }
    ctx->pc = 0x3D6510u;
    // 0x3d6510: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3D6510u;
    {
        const bool branch_taken_0x3d6510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6510u;
        // 0x3d6514: 0x24820750  addiu       $v0, $a0, 0x750 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6510) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D6518u;
label_3d6518:
    // 0x3d6518: 0x34427264  ori         $v0, $v0, 0x7264
    ctx->pc = 0x3d6518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29284);
    // 0x3d651c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D651Cu;
    {
        const bool branch_taken_0x3d651c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D651Cu;
        // 0x3d6520: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d651c) {
            ctx->pc = 0x3D652Cu;
            goto label_3d652c;
        }
    }
    ctx->pc = 0x3D6524u;
    // 0x3d6524: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x3D6524u;
    {
        const bool branch_taken_0x3d6524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6524u;
        // 0x3d6528: 0x24820350  addiu       $v0, $a0, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6524) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D652Cu;
label_3d652c:
    // 0x3d652c: 0x34427273  ori         $v0, $v0, 0x7273
    ctx->pc = 0x3d652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29299);
    // 0x3d6530: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6530u;
    {
        const bool branch_taken_0x3d6530 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6530u;
        // 0x3d6534: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6530) {
            ctx->pc = 0x3D6540u;
            goto label_3d6540;
        }
    }
    ctx->pc = 0x3D6538u;
    // 0x3d6538: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3D6538u;
    {
        const bool branch_taken_0x3d6538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6538u;
        // 0x3d653c: 0x248217f0  addiu       $v0, $a0, 0x17F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 6128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6538) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D6540u;
label_3d6540:
    // 0x3d6540: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3d6540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
    // 0x3d6544: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6544u;
    {
        const bool branch_taken_0x3d6544 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6544u;
        // 0x3d6548: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6544) {
            ctx->pc = 0x3D6554u;
            goto label_3d6554;
        }
    }
    ctx->pc = 0x3D654Cu;
    // 0x3d654c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3D654Cu;
    {
        const bool branch_taken_0x3d654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D654Cu;
        // 0x3d6550: 0x248219c4  addiu       $v0, $a0, 0x19C4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 6596));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d654c) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D6554u;
label_3d6554:
    // 0x3d6554: 0x34426c66  ori         $v0, $v0, 0x6C66
    ctx->pc = 0x3d6554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27750);
    // 0x3d6558: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6558u;
    {
        const bool branch_taken_0x3d6558 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6558u;
        // 0x3d655c: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6558) {
            ctx->pc = 0x3D6568u;
            goto label_3d6568;
        }
    }
    ctx->pc = 0x3D6560u;
    // 0x3d6560: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3D6560u;
    {
        const bool branch_taken_0x3d6560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6560u;
        // 0x3d6564: 0x248217e8  addiu       $v0, $a0, 0x17E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 6120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6560) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D6568u;
label_3d6568:
    // 0x3d6568: 0x34427276  ori         $v0, $v0, 0x7276
    ctx->pc = 0x3d6568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29302);
    // 0x3d656c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D656Cu;
    {
        const bool branch_taken_0x3d656c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D656Cu;
        // 0x3d6570: 0x3c02736c  lui         $v0, 0x736C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d656c) {
            ctx->pc = 0x3D657Cu;
            goto label_3d657c;
        }
    }
    ctx->pc = 0x3D6574u;
    // 0x3d6574: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3D6574u;
    {
        const bool branch_taken_0x3d6574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6574u;
        // 0x3d6578: 0x24821ffc  addiu       $v0, $a0, 0x1FFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6574) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D657Cu;
label_3d657c:
    // 0x3d657c: 0x34427573  ori         $v0, $v0, 0x7573
    ctx->pc = 0x3d657cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30067);
    // 0x3d6580: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D6580u;
    {
        const bool branch_taken_0x3d6580 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6580u;
        // 0x3d6584: 0x3c027665  lui         $v0, 0x7665 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30309 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6580) {
            ctx->pc = 0x3D6598u;
            goto label_3d6598;
        }
    }
    ctx->pc = 0x3D6588u;
    // 0x3d6588: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d658c: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x3d658cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x3d6590: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3D6590u;
    {
        const bool branch_taken_0x3d6590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6590u;
        // 0x3d6594: 0x24a50198  addiu       $a1, $a1, 0x198 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6590) {
            ctx->pc = 0x3D65B0u;
            goto label_3d65b0;
        }
    }
    ctx->pc = 0x3D6598u;
label_3d6598:
    // 0x3d6598: 0x34427273  ori         $v0, $v0, 0x7273
    ctx->pc = 0x3d6598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29299);
    // 0x3d659c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D659Cu;
    {
        const bool branch_taken_0x3d659c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D659Cu;
        // 0x3d65a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d659c) {
            ctx->pc = 0x3D65B8u;
            goto label_3d65b8;
        }
    }
    ctx->pc = 0x3D65A4u;
    // 0x3d65a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d65a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d65a8: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x3d65a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x3d65ac: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x3d65acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_3d65b0:
    // 0x3d65b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D65B0u;
    SET_GPR_U32(ctx, 31, 0x3D65B8u);
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D65B0u, 0x3D65B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D65B8u;
label_3d65b8:
    // 0x3d65b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d65b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d65bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D65BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D65BCu;
        // 0x3d65c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D65BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D65C4u;
    // 0x3d65c4: 0x0  nop
    ctx->pc = 0x3d65c4u;
    // NOP
}
