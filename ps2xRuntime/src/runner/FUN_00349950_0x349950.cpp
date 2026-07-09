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

// Function: FUN_00349950
// Address: 0x349950 - 0x349a9c
void FUN_00349950_0x349950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349950_0x349950");
#endif

    switch (ctx->pc) {
        case 0x349950u: goto label_349950;
        case 0x349954u: goto label_349954;
        case 0x349958u: goto label_349958;
        case 0x34995cu: goto label_34995c;
        case 0x349960u: goto label_349960;
        case 0x349964u: goto label_349964;
        case 0x349968u: goto label_349968;
        case 0x34996cu: goto label_34996c;
        case 0x349970u: goto label_349970;
        case 0x349974u: goto label_349974;
        case 0x349978u: goto label_349978;
        case 0x34997cu: goto label_34997c;
        case 0x349980u: goto label_349980;
        case 0x349984u: goto label_349984;
        case 0x349988u: goto label_349988;
        case 0x34998cu: goto label_34998c;
        case 0x349990u: goto label_349990;
        case 0x349994u: goto label_349994;
        case 0x349998u: goto label_349998;
        case 0x34999cu: goto label_34999c;
        case 0x3499a0u: goto label_3499a0;
        case 0x3499a4u: goto label_3499a4;
        case 0x3499a8u: goto label_3499a8;
        case 0x3499acu: goto label_3499ac;
        case 0x3499b0u: goto label_3499b0;
        case 0x3499b4u: goto label_3499b4;
        case 0x3499b8u: goto label_3499b8;
        case 0x3499bcu: goto label_3499bc;
        case 0x3499c0u: goto label_3499c0;
        case 0x3499c4u: goto label_3499c4;
        case 0x3499c8u: goto label_3499c8;
        case 0x3499ccu: goto label_3499cc;
        case 0x3499d0u: goto label_3499d0;
        case 0x3499d4u: goto label_3499d4;
        case 0x3499d8u: goto label_3499d8;
        case 0x3499dcu: goto label_3499dc;
        case 0x3499e0u: goto label_3499e0;
        case 0x3499e4u: goto label_3499e4;
        case 0x3499e8u: goto label_3499e8;
        case 0x3499ecu: goto label_3499ec;
        case 0x3499f0u: goto label_3499f0;
        case 0x3499f4u: goto label_3499f4;
        case 0x3499f8u: goto label_3499f8;
        case 0x3499fcu: goto label_3499fc;
        case 0x349a00u: goto label_349a00;
        case 0x349a04u: goto label_349a04;
        case 0x349a08u: goto label_349a08;
        case 0x349a0cu: goto label_349a0c;
        case 0x349a10u: goto label_349a10;
        case 0x349a14u: goto label_349a14;
        case 0x349a18u: goto label_349a18;
        case 0x349a1cu: goto label_349a1c;
        case 0x349a20u: goto label_349a20;
        case 0x349a24u: goto label_349a24;
        case 0x349a28u: goto label_349a28;
        case 0x349a2cu: goto label_349a2c;
        case 0x349a30u: goto label_349a30;
        case 0x349a34u: goto label_349a34;
        case 0x349a38u: goto label_349a38;
        case 0x349a3cu: goto label_349a3c;
        case 0x349a40u: goto label_349a40;
        case 0x349a44u: goto label_349a44;
        case 0x349a48u: goto label_349a48;
        case 0x349a4cu: goto label_349a4c;
        case 0x349a50u: goto label_349a50;
        case 0x349a54u: goto label_349a54;
        case 0x349a58u: goto label_349a58;
        case 0x349a5cu: goto label_349a5c;
        case 0x349a60u: goto label_349a60;
        case 0x349a64u: goto label_349a64;
        case 0x349a68u: goto label_349a68;
        case 0x349a6cu: goto label_349a6c;
        case 0x349a70u: goto label_349a70;
        case 0x349a74u: goto label_349a74;
        case 0x349a78u: goto label_349a78;
        case 0x349a7cu: goto label_349a7c;
        case 0x349a80u: goto label_349a80;
        case 0x349a84u: goto label_349a84;
        case 0x349a88u: goto label_349a88;
        case 0x349a8cu: goto label_349a8c;
        case 0x349a90u: goto label_349a90;
        case 0x349a94u: goto label_349a94;
        case 0x349a98u: goto label_349a98;
        default: break;
    }

    ctx->pc = 0x349950u;

label_349950:
    // 0x349950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x349950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_349954:
    // 0x349954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x349954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_349958:
    // 0x349958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34995c:
    // 0x34995c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x34995cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349960:
    // 0x349960: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_349964:
    if (ctx->pc == 0x349964u) {
        ctx->pc = 0x349964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349960u;
        // 0x349964: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349968u;
        goto label_349968;
    }
    ctx->pc = 0x349960u;
    {
        const bool branch_taken_0x349960 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349960u;
        // 0x349964: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349960) {
            ctx->pc = 0x349A88u;
            goto label_349a88;
        }
    }
    ctx->pc = 0x349968u;
label_349968:
    // 0x349968: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_34996c:
    // 0x34996c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x34996cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_349970:
    // 0x349970: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349974:
    // 0x349974: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_349978:
    if (ctx->pc == 0x349978u) {
        ctx->pc = 0x349978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349974u;
        // 0x349978: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34997Cu;
        goto label_34997c;
    }
    ctx->pc = 0x349974u;
    {
        const bool branch_taken_0x349974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349974u;
        // 0x349978: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349974) {
            ctx->pc = 0x349A30u;
            goto label_349a30;
        }
    }
    ctx->pc = 0x34997Cu;
label_34997c:
    // 0x34997c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_349980:
    if (ctx->pc == 0x349980u) {
        ctx->pc = 0x349980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34997Cu;
        // 0x349980: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349984u;
        goto label_349984;
    }
    ctx->pc = 0x34997Cu;
    {
        const bool branch_taken_0x34997c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34997Cu;
        // 0x349980: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34997c) {
            ctx->pc = 0x3499C0u;
            goto label_3499c0;
        }
    }
    ctx->pc = 0x349984u;
label_349984:
    // 0x349984: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x349984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_349988:
    // 0x349988: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x349988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_34998c:
    // 0x34998c: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_349990:
    if (ctx->pc == 0x349990u) {
        ctx->pc = 0x349990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34998Cu;
        // 0x349990: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349994u;
        goto label_349994;
    }
    ctx->pc = 0x34998Cu;
    {
        const bool branch_taken_0x34998c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34998Cu;
        // 0x349990: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34998c) {
            ctx->pc = 0x349A50u;
            goto label_349a50;
        }
    }
    ctx->pc = 0x349994u;
label_349994:
    // 0x349994: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_349998:
    if (ctx->pc == 0x349998u) {
        ctx->pc = 0x349998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349994u;
        // 0x349998: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34999Cu;
        goto label_34999c;
    }
    ctx->pc = 0x349994u;
    {
        const bool branch_taken_0x349994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349994u;
        // 0x349998: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349994) {
            ctx->pc = 0x3499ACu;
            goto label_3499ac;
        }
    }
    ctx->pc = 0x34999Cu;
label_34999c:
    // 0x34999c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_3499a0:
    if (ctx->pc == 0x3499A0u) {
        ctx->pc = 0x3499A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34999Cu;
        // 0x3499a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499A4u;
        goto label_3499a4;
    }
    ctx->pc = 0x34999Cu;
    {
        const bool branch_taken_0x34999c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34999Cu;
        // 0x3499a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34999c) {
            ctx->pc = 0x3499ECu;
            goto label_3499ec;
        }
    }
    ctx->pc = 0x3499A4u;
label_3499a4:
    // 0x3499a4: 0x10000034  b           . + 4 + (0x34 << 2)
label_3499a8:
    if (ctx->pc == 0x3499A8u) {
        ctx->pc = 0x3499A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499A4u;
        // 0x3499a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499ACu;
        goto label_3499ac;
    }
    ctx->pc = 0x3499A4u;
    {
        const bool branch_taken_0x3499a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499A4u;
        // 0x3499a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499a4) {
            ctx->pc = 0x349A78u;
            goto label_349a78;
        }
    }
    ctx->pc = 0x3499ACu;
label_3499ac:
    // 0x3499ac: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x3499acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_3499b0:
    // 0x3499b0: 0x50620025  beql        $v1, $v0, . + 4 + (0x25 << 2)
label_3499b4:
    if (ctx->pc == 0x3499B4u) {
        ctx->pc = 0x3499B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499B0u;
        // 0x3499b4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499B8u;
        goto label_3499b8;
    }
    ctx->pc = 0x3499B0u;
    {
        const bool branch_taken_0x3499b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3499b0) {
            ctx->pc = 0x3499B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3499B0u;
            // 0x3499b4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349A48u;
            goto label_349a48;
        }
    }
    ctx->pc = 0x3499B8u;
label_3499b8:
    // 0x3499b8: 0x1000002d  b           . + 4 + (0x2D << 2)
label_3499bc:
    if (ctx->pc == 0x3499BCu) {
        ctx->pc = 0x3499BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499B8u;
        // 0x3499bc: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499C0u;
        goto label_3499c0;
    }
    ctx->pc = 0x3499B8u;
    {
        const bool branch_taken_0x3499b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499B8u;
        // 0x3499bc: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499b8) {
            ctx->pc = 0x349A70u;
            goto label_349a70;
        }
    }
    ctx->pc = 0x3499C0u;
label_3499c0:
    // 0x3499c0: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x3499c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_3499c4:
    // 0x3499c4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_3499c8:
    if (ctx->pc == 0x3499C8u) {
        ctx->pc = 0x3499C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499C4u;
        // 0x3499c8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499CCu;
        goto label_3499cc;
    }
    ctx->pc = 0x3499C4u;
    {
        const bool branch_taken_0x3499c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3499C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499C4u;
        // 0x3499c8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499c4) {
            ctx->pc = 0x349A3Cu;
            goto label_349a3c;
        }
    }
    ctx->pc = 0x3499CCu;
label_3499cc:
    // 0x3499cc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_3499d0:
    if (ctx->pc == 0x3499D0u) {
        ctx->pc = 0x3499D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499CCu;
        // 0x3499d0: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499D4u;
        goto label_3499d4;
    }
    ctx->pc = 0x3499CCu;
    {
        const bool branch_taken_0x3499cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3499D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499CCu;
        // 0x3499d0: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499cc) {
            ctx->pc = 0x3499D8u;
            goto label_3499d8;
        }
    }
    ctx->pc = 0x3499D4u;
label_3499d4:
    // 0x3499d4: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x3499d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_3499d8:
    // 0x3499d8: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3499d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_3499dc:
    // 0x3499dc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_3499e0:
    if (ctx->pc == 0x3499E0u) {
        ctx->pc = 0x3499E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499DCu;
        // 0x3499e0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499E4u;
        goto label_3499e4;
    }
    ctx->pc = 0x3499DCu;
    {
        const bool branch_taken_0x3499dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3499E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499DCu;
        // 0x3499e0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499dc) {
            ctx->pc = 0x349A24u;
            goto label_349a24;
        }
    }
    ctx->pc = 0x3499E4u;
label_3499e4:
    // 0x3499e4: 0x10000023  b           . + 4 + (0x23 << 2)
label_3499e8:
    if (ctx->pc == 0x3499E8u) {
        ctx->pc = 0x3499E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499E4u;
        // 0x3499e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3499ECu;
        goto label_3499ec;
    }
    ctx->pc = 0x3499E4u;
    {
        const bool branch_taken_0x3499e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3499E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499E4u;
        // 0x3499e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3499e4) {
            ctx->pc = 0x349A74u;
            goto label_349a74;
        }
    }
    ctx->pc = 0x3499ECu;
label_3499ec:
    // 0x3499ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3499ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3499f0:
    // 0x3499f0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3499f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3499f4:
    // 0x3499f4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3499f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3499f8:
    // 0x3499f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3499f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3499fc:
    // 0x3499fc: 0x60f809  jalr        $v1
label_349a00:
    if (ctx->pc == 0x349A00u) {
        ctx->pc = 0x349A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499FCu;
        // 0x349a00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A04u;
        goto label_349a04;
    }
    ctx->pc = 0x3499FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349A04u);
        ctx->pc = 0x349A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3499FCu;
        // 0x349a00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3499FCu, 0x349A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349A04u;
label_349a04:
    // 0x349a04: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x349a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349a08:
    // 0x349a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349a0c:
    // 0x349a0c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x349a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349a10:
    // 0x349a10: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x349a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_349a14:
    // 0x349a14: 0xc0d3114  jal         func_34C450
label_349a18:
    if (ctx->pc == 0x349A18u) {
        ctx->pc = 0x349A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A14u;
        // 0x349a18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A1Cu;
        goto label_349a1c;
    }
    ctx->pc = 0x349A14u;
    SET_GPR_U32(ctx, 31, 0x349A1Cu);
    ctx->pc = 0x349A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349A14u;
    // 0x349a18: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349A14u, 0x349A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349A1Cu;
label_349a1c:
    // 0x349a1c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_349a20:
    if (ctx->pc == 0x349A20u) {
        ctx->pc = 0x349A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A1Cu;
        // 0x349a20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A24u;
        goto label_349a24;
    }
    ctx->pc = 0x349A1Cu;
    {
        const bool branch_taken_0x349a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A1Cu;
        // 0x349a20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a1c) {
            ctx->pc = 0x349A8Cu;
            goto label_349a8c;
        }
    }
    ctx->pc = 0x349A24u;
label_349a24:
    // 0x349a24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x349a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_349a28:
    // 0x349a28: 0x1000000b  b           . + 4 + (0xB << 2)
label_349a2c:
    if (ctx->pc == 0x349A2Cu) {
        ctx->pc = 0x349A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A28u;
        // 0x349a2c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A30u;
        goto label_349a30;
    }
    ctx->pc = 0x349A28u;
    {
        const bool branch_taken_0x349a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A28u;
        // 0x349a2c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a28) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A30u;
label_349a30:
    // 0x349a30: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a34:
    // 0x349a34: 0x10000008  b           . + 4 + (0x8 << 2)
label_349a38:
    if (ctx->pc == 0x349A38u) {
        ctx->pc = 0x349A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A34u;
        // 0x349a38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A3Cu;
        goto label_349a3c;
    }
    ctx->pc = 0x349A34u;
    {
        const bool branch_taken_0x349a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A34u;
        // 0x349a38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a34) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A3Cu;
label_349a3c:
    // 0x349a3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a40:
    // 0x349a40: 0x10000005  b           . + 4 + (0x5 << 2)
label_349a44:
    if (ctx->pc == 0x349A44u) {
        ctx->pc = 0x349A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A40u;
        // 0x349a44: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A48u;
        goto label_349a48;
    }
    ctx->pc = 0x349A40u;
    {
        const bool branch_taken_0x349a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A40u;
        // 0x349a44: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a40) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A48u;
label_349a48:
    // 0x349a48: 0x10000003  b           . + 4 + (0x3 << 2)
label_349a4c:
    if (ctx->pc == 0x349A4Cu) {
        ctx->pc = 0x349A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A48u;
        // 0x349a4c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A50u;
        goto label_349a50;
    }
    ctx->pc = 0x349A48u;
    {
        const bool branch_taken_0x349a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A48u;
        // 0x349a4c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a48) {
            ctx->pc = 0x349A58u;
            goto label_349a58;
        }
    }
    ctx->pc = 0x349A50u;
label_349a50:
    // 0x349a50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a54:
    // 0x349a54: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x349a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_349a58:
    // 0x349a58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349a58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349a5c:
    // 0x349a5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349a60:
    // 0x349a60: 0x60f809  jalr        $v1
label_349a64:
    if (ctx->pc == 0x349A64u) {
        ctx->pc = 0x349A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A60u;
        // 0x349a64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A68u;
        goto label_349a68;
    }
    ctx->pc = 0x349A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349A68u);
        ctx->pc = 0x349A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A60u;
        // 0x349a64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349A60u, 0x349A68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349A68u;
label_349a68:
    // 0x349a68: 0x10000008  b           . + 4 + (0x8 << 2)
label_349a6c:
    if (ctx->pc == 0x349A6Cu) {
        ctx->pc = 0x349A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A68u;
        // 0x349a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A70u;
        goto label_349a70;
    }
    ctx->pc = 0x349A68u;
    {
        const bool branch_taken_0x349a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A68u;
        // 0x349a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349a68) {
            ctx->pc = 0x349A8Cu;
            goto label_349a8c;
        }
    }
    ctx->pc = 0x349A70u;
label_349a70:
    // 0x349a70: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x349a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_349a74:
    // 0x349a74: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349a78:
    // 0x349a78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349a7c:
    // 0x349a7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349a80:
    // 0x349a80: 0x60f809  jalr        $v1
label_349a84:
    if (ctx->pc == 0x349A84u) {
        ctx->pc = 0x349A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A80u;
        // 0x349a84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A88u;
        goto label_349a88;
    }
    ctx->pc = 0x349A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349A88u);
        ctx->pc = 0x349A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A80u;
        // 0x349a84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349A80u, 0x349A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349A88u;
label_349a88:
    // 0x349a88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x349a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349a8c:
    // 0x349a8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349a90:
    // 0x349a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349a94:
    // 0x349a94: 0x3e00008  jr          $ra
label_349a98:
    if (ctx->pc == 0x349A98u) {
        ctx->pc = 0x349A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A94u;
        // 0x349a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349A9Cu;
        goto label_fallthrough_0x349a94;
    }
    ctx->pc = 0x349A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349A94u;
        // 0x349a98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x349a94:
    ctx->pc = 0x349A9Cu;
}
