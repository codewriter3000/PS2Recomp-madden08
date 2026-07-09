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

// Function: FUN_0030d908
// Address: 0x30d908 - 0x30da50
void FUN_0030d908_0x30d908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030d908_0x30d908");
#endif

    switch (ctx->pc) {
        case 0x30d908u: goto label_30d908;
        case 0x30d90cu: goto label_30d90c;
        case 0x30d910u: goto label_30d910;
        case 0x30d914u: goto label_30d914;
        case 0x30d918u: goto label_30d918;
        case 0x30d91cu: goto label_30d91c;
        case 0x30d920u: goto label_30d920;
        case 0x30d924u: goto label_30d924;
        case 0x30d928u: goto label_30d928;
        case 0x30d92cu: goto label_30d92c;
        case 0x30d930u: goto label_30d930;
        case 0x30d934u: goto label_30d934;
        case 0x30d938u: goto label_30d938;
        case 0x30d93cu: goto label_30d93c;
        case 0x30d940u: goto label_30d940;
        case 0x30d944u: goto label_30d944;
        case 0x30d948u: goto label_30d948;
        case 0x30d94cu: goto label_30d94c;
        case 0x30d950u: goto label_30d950;
        case 0x30d954u: goto label_30d954;
        case 0x30d958u: goto label_30d958;
        case 0x30d95cu: goto label_30d95c;
        case 0x30d960u: goto label_30d960;
        case 0x30d964u: goto label_30d964;
        case 0x30d968u: goto label_30d968;
        case 0x30d96cu: goto label_30d96c;
        case 0x30d970u: goto label_30d970;
        case 0x30d974u: goto label_30d974;
        case 0x30d978u: goto label_30d978;
        case 0x30d97cu: goto label_30d97c;
        case 0x30d980u: goto label_30d980;
        case 0x30d984u: goto label_30d984;
        case 0x30d988u: goto label_30d988;
        case 0x30d98cu: goto label_30d98c;
        case 0x30d990u: goto label_30d990;
        case 0x30d994u: goto label_30d994;
        case 0x30d998u: goto label_30d998;
        case 0x30d99cu: goto label_30d99c;
        case 0x30d9a0u: goto label_30d9a0;
        case 0x30d9a4u: goto label_30d9a4;
        case 0x30d9a8u: goto label_30d9a8;
        case 0x30d9acu: goto label_30d9ac;
        case 0x30d9b0u: goto label_30d9b0;
        case 0x30d9b4u: goto label_30d9b4;
        case 0x30d9b8u: goto label_30d9b8;
        case 0x30d9bcu: goto label_30d9bc;
        case 0x30d9c0u: goto label_30d9c0;
        case 0x30d9c4u: goto label_30d9c4;
        case 0x30d9c8u: goto label_30d9c8;
        case 0x30d9ccu: goto label_30d9cc;
        case 0x30d9d0u: goto label_30d9d0;
        case 0x30d9d4u: goto label_30d9d4;
        case 0x30d9d8u: goto label_30d9d8;
        case 0x30d9dcu: goto label_30d9dc;
        case 0x30d9e0u: goto label_30d9e0;
        case 0x30d9e4u: goto label_30d9e4;
        case 0x30d9e8u: goto label_30d9e8;
        case 0x30d9ecu: goto label_30d9ec;
        case 0x30d9f0u: goto label_30d9f0;
        case 0x30d9f4u: goto label_30d9f4;
        case 0x30d9f8u: goto label_30d9f8;
        case 0x30d9fcu: goto label_30d9fc;
        case 0x30da00u: goto label_30da00;
        case 0x30da04u: goto label_30da04;
        case 0x30da08u: goto label_30da08;
        case 0x30da0cu: goto label_30da0c;
        case 0x30da10u: goto label_30da10;
        case 0x30da14u: goto label_30da14;
        case 0x30da18u: goto label_30da18;
        case 0x30da1cu: goto label_30da1c;
        case 0x30da20u: goto label_30da20;
        case 0x30da24u: goto label_30da24;
        case 0x30da28u: goto label_30da28;
        case 0x30da2cu: goto label_30da2c;
        case 0x30da30u: goto label_30da30;
        case 0x30da34u: goto label_30da34;
        case 0x30da38u: goto label_30da38;
        case 0x30da3cu: goto label_30da3c;
        case 0x30da40u: goto label_30da40;
        case 0x30da44u: goto label_30da44;
        case 0x30da48u: goto label_30da48;
        case 0x30da4cu: goto label_30da4c;
        default: break;
    }

    ctx->pc = 0x30d908u;

label_30d908:
    // 0x30d908: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30d908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30d90c:
    // 0x30d90c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30d90cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30d910:
    // 0x30d910: 0x8c443184  lw          $a0, 0x3184($v0)
    ctx->pc = 0x30d910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12676)));
label_30d914:
    // 0x30d914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30d918:
    // 0x30d918: 0x41882  srl         $v1, $a0, 2
    ctx->pc = 0x30d918u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
label_30d91c:
    // 0x30d91c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30d920:
    // 0x30d920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30d920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30d924:
    // 0x30d924: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x30d924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_30d928:
    // 0x30d928: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_30d92c:
    if (ctx->pc == 0x30D92Cu) {
        ctx->pc = 0x30D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D928u;
        // 0x30d92c: 0x48c42  srl         $s1, $a0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 4), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D930u;
        goto label_30d930;
    }
    ctx->pc = 0x30D928u;
    {
        const bool branch_taken_0x30d928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D928u;
        // 0x30d92c: 0x48c42  srl         $s1, $a0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 4), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d928) {
            ctx->pc = 0x30D978u;
            goto label_30d978;
        }
    }
    ctx->pc = 0x30D930u;
label_30d930:
    // 0x30d930: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d930u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d934:
    // 0x30d934: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30d934u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30d938:
    // 0x30d938: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
label_30d93c:
    if (ctx->pc == 0x30D93Cu) {
        ctx->pc = 0x30D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D938u;
        // 0x30d93c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D940u;
        goto label_30d940;
    }
    ctx->pc = 0x30D938u;
    {
        const bool branch_taken_0x30d938 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D938u;
        // 0x30d93c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d938) {
            ctx->pc = 0x30DA08u;
            goto label_30da08;
        }
    }
    ctx->pc = 0x30D940u;
label_30d940:
    // 0x30d940: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d944:
    // 0x30d944: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d948:
    // 0x30d948: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d94c:
    // 0x30d94c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d94cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d950:
    // 0x30d950: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d954:
    // 0x30d954: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30d954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30d958:
    // 0x30d958: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d95c:
    // 0x30d95c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d960:
    // 0x30d960: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d964:
    // 0x30d964: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d968:
    // 0x30d968: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_30d96c:
    if (ctx->pc == 0x30D96Cu) {
        ctx->pc = 0x30D970u;
        goto label_30d970;
    }
    ctx->pc = 0x30D968u;
    {
        const bool branch_taken_0x30d968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d968) {
            ctx->pc = 0x30D9D4u;
            goto label_30d9d4;
        }
    }
    ctx->pc = 0x30D970u;
label_30d970:
    // 0x30d970: 0x1000001d  b           . + 4 + (0x1D << 2)
label_30d974:
    if (ctx->pc == 0x30D974u) {
        ctx->pc = 0x30D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D970u;
        // 0x30d974: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D978u;
        goto label_30d978;
    }
    ctx->pc = 0x30D970u;
    {
        const bool branch_taken_0x30d970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D970u;
        // 0x30d974: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d970) {
            ctx->pc = 0x30D9E8u;
            goto label_30d9e8;
        }
    }
    ctx->pc = 0x30D978u;
label_30d978:
    // 0x30d978: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x30d978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
label_30d97c:
    // 0x30d97c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_30d980:
    if (ctx->pc == 0x30D980u) {
        ctx->pc = 0x30D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D97Cu;
        // 0x30d980: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D984u;
        goto label_30d984;
    }
    ctx->pc = 0x30D97Cu;
    {
        const bool branch_taken_0x30d97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D97Cu;
        // 0x30d980: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d97c) {
            ctx->pc = 0x30D994u;
            goto label_30d994;
        }
    }
    ctx->pc = 0x30D984u;
label_30d984:
    // 0x30d984: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x30d984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_30d988:
    // 0x30d988: 0x2442a050  addiu       $v0, $v0, -0x5FB0
    ctx->pc = 0x30d988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942800));
label_30d98c:
    // 0x30d98c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d990:
    // 0x30d990: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x30d990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_30d994:
    // 0x30d994: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30d994u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30d998:
    // 0x30d998: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30d998u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30d99c:
    // 0x30d99c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30d9a0:
    if (ctx->pc == 0x30D9A0u) {
        ctx->pc = 0x30D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D99Cu;
        // 0x30d9a0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D9A4u;
        goto label_30d9a4;
    }
    ctx->pc = 0x30D99Cu;
    {
        const bool branch_taken_0x30d99c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D99Cu;
        // 0x30d9a0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d99c) {
            ctx->pc = 0x30DA08u;
            goto label_30da08;
        }
    }
    ctx->pc = 0x30D9A4u;
label_30d9a4:
    // 0x30d9a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30d9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30d9a8:
    // 0x30d9a8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30d9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30d9ac:
    // 0x30d9ac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30d9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30d9b0:
    // 0x30d9b0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30d9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30d9b4:
    // 0x30d9b4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30d9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30d9b8:
    // 0x30d9b8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30d9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30d9bc:
    // 0x30d9bc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30d9c0:
    // 0x30d9c0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30d9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30d9c4:
    // 0x30d9c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30d9c8:
    // 0x30d9c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30d9c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30d9cc:
    // 0x30d9cc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30d9d0:
    if (ctx->pc == 0x30D9D0u) {
        ctx->pc = 0x30D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9CCu;
        // 0x30d9d0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D9D4u;
        goto label_30d9d4;
    }
    ctx->pc = 0x30D9CCu;
    {
        const bool branch_taken_0x30d9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d9cc) {
            ctx->pc = 0x30D9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D9CCu;
            // 0x30d9d0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D9E8u;
            goto label_30d9e8;
        }
    }
    ctx->pc = 0x30D9D4u;
label_30d9d4:
    // 0x30d9d4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30d9d8:
    // 0x30d9d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30d9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30d9dc:
    // 0x30d9dc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30d9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30d9e0:
    // 0x30d9e0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30d9e4:
    if (ctx->pc == 0x30D9E4u) {
        ctx->pc = 0x30D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9E0u;
        // 0x30d9e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30D9E8u;
        goto label_30d9e8;
    }
    ctx->pc = 0x30D9E0u;
    {
        const bool branch_taken_0x30d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D9E0u;
        // 0x30d9e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d9e0) {
            ctx->pc = 0x30D9FCu;
            goto label_30d9fc;
        }
    }
    ctx->pc = 0x30D9E8u;
label_30d9e8:
    // 0x30d9e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30d9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30d9ec:
    // 0x30d9ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30d9f0:
    // 0x30d9f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30d9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30d9f4:
    // 0x30d9f4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30d9f8:
    // 0x30d9f8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30d9fc:
    // 0x30d9fc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30da00:
    // 0x30da00: 0x1000000e  b           . + 4 + (0xE << 2)
label_30da04:
    if (ctx->pc == 0x30DA04u) {
        ctx->pc = 0x30DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA00u;
        // 0x30da04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA08u;
        goto label_30da08;
    }
    ctx->pc = 0x30DA00u;
    {
        const bool branch_taken_0x30da00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA00u;
        // 0x30da04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30da00) {
            ctx->pc = 0x30DA3Cu;
            goto label_30da3c;
        }
    }
    ctx->pc = 0x30DA08u;
label_30da08:
    // 0x30da08: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30da08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30da0c:
    // 0x30da0c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30da10:
    // 0x30da10: 0x40f809  jalr        $v0
label_30da14:
    if (ctx->pc == 0x30DA14u) {
        ctx->pc = 0x30DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA10u;
        // 0x30da14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA18u;
        goto label_30da18;
    }
    ctx->pc = 0x30DA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30DA18u);
        ctx->pc = 0x30DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA10u;
        // 0x30da14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DA10u, 0x30DA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30DA18u;
label_30da18:
    // 0x30da18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30da18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30da1c:
    // 0x30da1c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30da1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30da20:
    // 0x30da20: 0xc0ca318  jal         func_328C60
label_30da24:
    if (ctx->pc == 0x30DA24u) {
        ctx->pc = 0x30DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA20u;
        // 0x30da24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA28u;
        goto label_30da28;
    }
    ctx->pc = 0x30DA20u;
    SET_GPR_U32(ctx, 31, 0x30DA28u);
    ctx->pc = 0x30DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DA20u;
    // 0x30da24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DA20u, 0x30DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DA28u;
label_30da28:
    // 0x30da28: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30da28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30da2c:
    // 0x30da2c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30da2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30da30:
    // 0x30da30: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30da30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30da34:
    // 0x30da34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30da34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30da38:
    // 0x30da38: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30da38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30da3c:
    // 0x30da3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30da3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30da40:
    // 0x30da40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30da40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30da44:
    // 0x30da44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30da44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30da48:
    // 0x30da48: 0x3e00008  jr          $ra
label_30da4c:
    if (ctx->pc == 0x30DA4Cu) {
        ctx->pc = 0x30DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA48u;
        // 0x30da4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DA50u;
        goto label_fallthrough_0x30da48;
    }
    ctx->pc = 0x30DA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DA48u;
        // 0x30da4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30da48:
    ctx->pc = 0x30DA50u;
}
