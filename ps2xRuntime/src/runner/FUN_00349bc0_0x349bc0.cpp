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

// Function: FUN_00349bc0
// Address: 0x349bc0 - 0x349d60
void FUN_00349bc0_0x349bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349bc0_0x349bc0");
#endif

    switch (ctx->pc) {
        case 0x349bc0u: goto label_349bc0;
        case 0x349bc4u: goto label_349bc4;
        case 0x349bc8u: goto label_349bc8;
        case 0x349bccu: goto label_349bcc;
        case 0x349bd0u: goto label_349bd0;
        case 0x349bd4u: goto label_349bd4;
        case 0x349bd8u: goto label_349bd8;
        case 0x349bdcu: goto label_349bdc;
        case 0x349be0u: goto label_349be0;
        case 0x349be4u: goto label_349be4;
        case 0x349be8u: goto label_349be8;
        case 0x349becu: goto label_349bec;
        case 0x349bf0u: goto label_349bf0;
        case 0x349bf4u: goto label_349bf4;
        case 0x349bf8u: goto label_349bf8;
        case 0x349bfcu: goto label_349bfc;
        case 0x349c00u: goto label_349c00;
        case 0x349c04u: goto label_349c04;
        case 0x349c08u: goto label_349c08;
        case 0x349c0cu: goto label_349c0c;
        case 0x349c10u: goto label_349c10;
        case 0x349c14u: goto label_349c14;
        case 0x349c18u: goto label_349c18;
        case 0x349c1cu: goto label_349c1c;
        case 0x349c20u: goto label_349c20;
        case 0x349c24u: goto label_349c24;
        case 0x349c28u: goto label_349c28;
        case 0x349c2cu: goto label_349c2c;
        case 0x349c30u: goto label_349c30;
        case 0x349c34u: goto label_349c34;
        case 0x349c38u: goto label_349c38;
        case 0x349c3cu: goto label_349c3c;
        case 0x349c40u: goto label_349c40;
        case 0x349c44u: goto label_349c44;
        case 0x349c48u: goto label_349c48;
        case 0x349c4cu: goto label_349c4c;
        case 0x349c50u: goto label_349c50;
        case 0x349c54u: goto label_349c54;
        case 0x349c58u: goto label_349c58;
        case 0x349c5cu: goto label_349c5c;
        case 0x349c60u: goto label_349c60;
        case 0x349c64u: goto label_349c64;
        case 0x349c68u: goto label_349c68;
        case 0x349c6cu: goto label_349c6c;
        case 0x349c70u: goto label_349c70;
        case 0x349c74u: goto label_349c74;
        case 0x349c78u: goto label_349c78;
        case 0x349c7cu: goto label_349c7c;
        case 0x349c80u: goto label_349c80;
        case 0x349c84u: goto label_349c84;
        case 0x349c88u: goto label_349c88;
        case 0x349c8cu: goto label_349c8c;
        case 0x349c90u: goto label_349c90;
        case 0x349c94u: goto label_349c94;
        case 0x349c98u: goto label_349c98;
        case 0x349c9cu: goto label_349c9c;
        case 0x349ca0u: goto label_349ca0;
        case 0x349ca4u: goto label_349ca4;
        case 0x349ca8u: goto label_349ca8;
        case 0x349cacu: goto label_349cac;
        case 0x349cb0u: goto label_349cb0;
        case 0x349cb4u: goto label_349cb4;
        case 0x349cb8u: goto label_349cb8;
        case 0x349cbcu: goto label_349cbc;
        case 0x349cc0u: goto label_349cc0;
        case 0x349cc4u: goto label_349cc4;
        case 0x349cc8u: goto label_349cc8;
        case 0x349cccu: goto label_349ccc;
        case 0x349cd0u: goto label_349cd0;
        case 0x349cd4u: goto label_349cd4;
        case 0x349cd8u: goto label_349cd8;
        case 0x349cdcu: goto label_349cdc;
        case 0x349ce0u: goto label_349ce0;
        case 0x349ce4u: goto label_349ce4;
        case 0x349ce8u: goto label_349ce8;
        case 0x349cecu: goto label_349cec;
        case 0x349cf0u: goto label_349cf0;
        case 0x349cf4u: goto label_349cf4;
        case 0x349cf8u: goto label_349cf8;
        case 0x349cfcu: goto label_349cfc;
        case 0x349d00u: goto label_349d00;
        case 0x349d04u: goto label_349d04;
        case 0x349d08u: goto label_349d08;
        case 0x349d0cu: goto label_349d0c;
        case 0x349d10u: goto label_349d10;
        case 0x349d14u: goto label_349d14;
        case 0x349d18u: goto label_349d18;
        case 0x349d1cu: goto label_349d1c;
        case 0x349d20u: goto label_349d20;
        case 0x349d24u: goto label_349d24;
        case 0x349d28u: goto label_349d28;
        case 0x349d2cu: goto label_349d2c;
        case 0x349d30u: goto label_349d30;
        case 0x349d34u: goto label_349d34;
        case 0x349d38u: goto label_349d38;
        case 0x349d3cu: goto label_349d3c;
        case 0x349d40u: goto label_349d40;
        case 0x349d44u: goto label_349d44;
        case 0x349d48u: goto label_349d48;
        case 0x349d4cu: goto label_349d4c;
        case 0x349d50u: goto label_349d50;
        case 0x349d54u: goto label_349d54;
        case 0x349d58u: goto label_349d58;
        case 0x349d5cu: goto label_349d5c;
        default: break;
    }

    ctx->pc = 0x349bc0u;

label_349bc0:
    // 0x349bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x349bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_349bc4:
    // 0x349bc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x349bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_349bc8:
    // 0x349bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349bcc:
    // 0x349bcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x349bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349bd0:
    // 0x349bd0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x349bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_349bd4:
    // 0x349bd4: 0x10c0005d  beqz        $a2, . + 4 + (0x5D << 2)
label_349bd8:
    if (ctx->pc == 0x349BD8u) {
        ctx->pc = 0x349BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BD4u;
        // 0x349bd8: 0x3c026c6f  lui         $v0, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BDCu;
        goto label_349bdc;
    }
    ctx->pc = 0x349BD4u;
    {
        const bool branch_taken_0x349bd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BD4u;
        // 0x349bd8: 0x3c026c6f  lui         $v0, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349bd4) {
            ctx->pc = 0x349D4Cu;
            goto label_349d4c;
        }
    }
    ctx->pc = 0x349BDCu;
label_349bdc:
    // 0x349bdc: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x349bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_349be0:
    // 0x349be0: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x349be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
label_349be4:
    // 0x349be4: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
label_349be8:
    if (ctx->pc == 0x349BE8u) {
        ctx->pc = 0x349BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BE4u;
        // 0x349be8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BECu;
        goto label_349bec;
    }
    ctx->pc = 0x349BE4u;
    {
        const bool branch_taken_0x349be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BE4u;
        // 0x349be8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349be4) {
            ctx->pc = 0x349CDCu;
            goto label_349cdc;
        }
    }
    ctx->pc = 0x349BECu;
label_349bec:
    // 0x349bec: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_349bf0:
    if (ctx->pc == 0x349BF0u) {
        ctx->pc = 0x349BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BECu;
        // 0x349bf0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BF4u;
        goto label_349bf4;
    }
    ctx->pc = 0x349BECu;
    {
        const bool branch_taken_0x349bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BECu;
        // 0x349bf0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349bec) {
            ctx->pc = 0x349C48u;
            goto label_349c48;
        }
    }
    ctx->pc = 0x349BF4u;
label_349bf4:
    // 0x349bf4: 0x3c026675  lui         $v0, 0x6675
    ctx->pc = 0x349bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
label_349bf8:
    // 0x349bf8: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x349bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_349bfc:
    // 0x349bfc: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
label_349c00:
    if (ctx->pc == 0x349C00u) {
        ctx->pc = 0x349C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BFCu;
        // 0x349c00: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C04u;
        goto label_349c04;
    }
    ctx->pc = 0x349BFCu;
    {
        const bool branch_taken_0x349bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BFCu;
        // 0x349c00: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349bfc) {
            ctx->pc = 0x349CFCu;
            goto label_349cfc;
        }
    }
    ctx->pc = 0x349C04u;
label_349c04:
    // 0x349c04: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349c08:
    if (ctx->pc == 0x349C08u) {
        ctx->pc = 0x349C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C04u;
        // 0x349c08: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C0Cu;
        goto label_349c0c;
    }
    ctx->pc = 0x349C04u;
    {
        const bool branch_taken_0x349c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C04u;
        // 0x349c08: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c04) {
            ctx->pc = 0x349C28u;
            goto label_349c28;
        }
    }
    ctx->pc = 0x349C0Cu;
label_349c0c:
    // 0x349c0c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
label_349c10:
    if (ctx->pc == 0x349C10u) {
        ctx->pc = 0x349C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C0Cu;
        // 0x349c10: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C14u;
        goto label_349c14;
    }
    ctx->pc = 0x349C0Cu;
    {
        const bool branch_taken_0x349c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C0Cu;
        // 0x349c10: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c0c) {
            ctx->pc = 0x349C94u;
            goto label_349c94;
        }
    }
    ctx->pc = 0x349C14u;
label_349c14:
    // 0x349c14: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x349c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_349c18:
    // 0x349c18: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
label_349c1c:
    if (ctx->pc == 0x349C1Cu) {
        ctx->pc = 0x349C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C18u;
        // 0x349c1c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C20u;
        goto label_349c20;
    }
    ctx->pc = 0x349C18u;
    {
        const bool branch_taken_0x349c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C18u;
        // 0x349c1c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c18) {
            ctx->pc = 0x349CDCu;
            goto label_349cdc;
        }
    }
    ctx->pc = 0x349C20u;
label_349c20:
    // 0x349c20: 0x10000046  b           . + 4 + (0x46 << 2)
label_349c24:
    if (ctx->pc == 0x349C24u) {
        ctx->pc = 0x349C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C20u;
        // 0x349c24: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C28u;
        goto label_349c28;
    }
    ctx->pc = 0x349C20u;
    {
        const bool branch_taken_0x349c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C20u;
        // 0x349c24: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c20) {
            ctx->pc = 0x349D3Cu;
            goto label_349d3c;
        }
    }
    ctx->pc = 0x349C28u;
label_349c28:
    // 0x349c28: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x349c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_349c2c:
    // 0x349c2c: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
label_349c30:
    if (ctx->pc == 0x349C30u) {
        ctx->pc = 0x349C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C2Cu;
        // 0x349c30: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C34u;
        goto label_349c34;
    }
    ctx->pc = 0x349C2Cu;
    {
        const bool branch_taken_0x349c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C2Cu;
        // 0x349c30: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c2c) {
            ctx->pc = 0x349CD8u;
            goto label_349cd8;
        }
    }
    ctx->pc = 0x349C34u;
label_349c34:
    // 0x349c34: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349c38:
    // 0x349c38: 0x5062002e  beql        $v1, $v0, . + 4 + (0x2E << 2)
label_349c3c:
    if (ctx->pc == 0x349C3Cu) {
        ctx->pc = 0x349C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C38u;
        // 0x349c3c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C40u;
        goto label_349c40;
    }
    ctx->pc = 0x349C38u;
    {
        const bool branch_taken_0x349c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x349c38) {
            ctx->pc = 0x349C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349C38u;
            // 0x349c3c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349CF4u;
            goto label_349cf4;
        }
    }
    ctx->pc = 0x349C40u;
label_349c40:
    // 0x349c40: 0x1000003c  b           . + 4 + (0x3C << 2)
label_349c44:
    if (ctx->pc == 0x349C44u) {
        ctx->pc = 0x349C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C40u;
        // 0x349c44: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C48u;
        goto label_349c48;
    }
    ctx->pc = 0x349C40u;
    {
        const bool branch_taken_0x349c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C40u;
        // 0x349c44: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c40) {
            ctx->pc = 0x349D34u;
            goto label_349d34;
        }
    }
    ctx->pc = 0x349C48u;
label_349c48:
    // 0x349c48: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x349c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_349c4c:
    // 0x349c4c: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_349c50:
    if (ctx->pc == 0x349C50u) {
        ctx->pc = 0x349C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C4Cu;
        // 0x349c50: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C54u;
        goto label_349c54;
    }
    ctx->pc = 0x349C4Cu;
    {
        const bool branch_taken_0x349c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C4Cu;
        // 0x349c50: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c4c) {
            ctx->pc = 0x349D08u;
            goto label_349d08;
        }
    }
    ctx->pc = 0x349C54u;
label_349c54:
    // 0x349c54: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_349c58:
    if (ctx->pc == 0x349C58u) {
        ctx->pc = 0x349C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C54u;
        // 0x349c58: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C5Cu;
        goto label_349c5c;
    }
    ctx->pc = 0x349C54u;
    {
        const bool branch_taken_0x349c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C54u;
        // 0x349c58: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c54) {
            ctx->pc = 0x349C74u;
            goto label_349c74;
        }
    }
    ctx->pc = 0x349C5Cu;
label_349c5c:
    // 0x349c5c: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349c60:
    // 0x349c60: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349c64:
    // 0x349c64: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
label_349c68:
    if (ctx->pc == 0x349C68u) {
        ctx->pc = 0x349C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C64u;
        // 0x349c68: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C6Cu;
        goto label_349c6c;
    }
    ctx->pc = 0x349C64u;
    {
        const bool branch_taken_0x349c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C64u;
        // 0x349c68: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c64) {
            ctx->pc = 0x349CE8u;
            goto label_349ce8;
        }
    }
    ctx->pc = 0x349C6Cu;
label_349c6c:
    // 0x349c6c: 0x10000005  b           . + 4 + (0x5 << 2)
label_349c70:
    if (ctx->pc == 0x349C70u) {
        ctx->pc = 0x349C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C6Cu;
        // 0x349c70: 0x3442616d  ori         $v0, $v0, 0x616D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C74u;
        goto label_349c74;
    }
    ctx->pc = 0x349C6Cu;
    {
        const bool branch_taken_0x349c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C6Cu;
        // 0x349c70: 0x3442616d  ori         $v0, $v0, 0x616D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c6c) {
            ctx->pc = 0x349C84u;
            goto label_349c84;
        }
    }
    ctx->pc = 0x349C74u;
label_349c74:
    // 0x349c74: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349c78:
    // 0x349c78: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_349c7c:
    if (ctx->pc == 0x349C7Cu) {
        ctx->pc = 0x349C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C78u;
        // 0x349c7c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C80u;
        goto label_349c80;
    }
    ctx->pc = 0x349C78u;
    {
        const bool branch_taken_0x349c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C78u;
        // 0x349c7c: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c78) {
            ctx->pc = 0x349D14u;
            goto label_349d14;
        }
    }
    ctx->pc = 0x349C80u;
label_349c80:
    // 0x349c80: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349c84:
    // 0x349c84: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_349c88:
    if (ctx->pc == 0x349C88u) {
        ctx->pc = 0x349C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C84u;
        // 0x349c88: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C8Cu;
        goto label_349c8c;
    }
    ctx->pc = 0x349C84u;
    {
        const bool branch_taken_0x349c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C84u;
        // 0x349c88: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c84) {
            ctx->pc = 0x349CDCu;
            goto label_349cdc;
        }
    }
    ctx->pc = 0x349C8Cu;
label_349c8c:
    // 0x349c8c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_349c90:
    if (ctx->pc == 0x349C90u) {
        ctx->pc = 0x349C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C8Cu;
        // 0x349c90: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349C94u;
        goto label_349c94;
    }
    ctx->pc = 0x349C8Cu;
    {
        const bool branch_taken_0x349c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349C8Cu;
        // 0x349c90: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349c8c) {
            ctx->pc = 0x349D38u;
            goto label_349d38;
        }
    }
    ctx->pc = 0x349C94u;
label_349c94:
    // 0x349c94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349c98:
    // 0x349c98: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349c9c:
    // 0x349c9c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349ca0:
    // 0x349ca0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349ca4:
    // 0x349ca4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349ca8:
    // 0x349ca8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_349cac:
    if (ctx->pc == 0x349CACu) {
        ctx->pc = 0x349CB0u;
        goto label_349cb0;
    }
    ctx->pc = 0x349CA8u;
    {
        const bool branch_taken_0x349ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349ca8) {
            ctx->pc = 0x349CC0u;
            goto label_349cc0;
        }
    }
    ctx->pc = 0x349CB0u;
label_349cb0:
    // 0x349cb0: 0xc0d31dc  jal         func_34C770
label_349cb4:
    if (ctx->pc == 0x349CB4u) {
        ctx->pc = 0x349CB8u;
        goto label_349cb8;
    }
    ctx->pc = 0x349CB0u;
    SET_GPR_U32(ctx, 31, 0x349CB8u);
    ctx->pc = 0x34C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C770u, 0x349CB0u, 0x349CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349CB8u;
label_349cb8:
    // 0x349cb8: 0x10000004  b           . + 4 + (0x4 << 2)
label_349cbc:
    if (ctx->pc == 0x349CBCu) {
        ctx->pc = 0x349CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CB8u;
        // 0x349cbc: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CC0u;
        goto label_349cc0;
    }
    ctx->pc = 0x349CB8u;
    {
        const bool branch_taken_0x349cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CB8u;
        // 0x349cbc: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cb8) {
            ctx->pc = 0x349CCCu;
            goto label_349ccc;
        }
    }
    ctx->pc = 0x349CC0u;
label_349cc0:
    // 0x349cc0: 0xc0d3114  jal         func_34C450
label_349cc4:
    if (ctx->pc == 0x349CC4u) {
        ctx->pc = 0x349CC8u;
        goto label_349cc8;
    }
    ctx->pc = 0x349CC0u;
    SET_GPR_U32(ctx, 31, 0x349CC8u);
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349CC0u, 0x349CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349CC8u;
label_349cc8:
    // 0x349cc8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x349cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_349ccc:
    // 0x349ccc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x349cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_349cd0:
    // 0x349cd0: 0x10000012  b           . + 4 + (0x12 << 2)
label_349cd4:
    if (ctx->pc == 0x349CD4u) {
        ctx->pc = 0x349CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CD0u;
        // 0x349cd4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CD8u;
        goto label_349cd8;
    }
    ctx->pc = 0x349CD0u;
    {
        const bool branch_taken_0x349cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CD0u;
        // 0x349cd4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cd0) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CD8u;
label_349cd8:
    // 0x349cd8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x349cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_349cdc:
    // 0x349cdc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x349cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_349ce0:
    // 0x349ce0: 0x1000000e  b           . + 4 + (0xE << 2)
label_349ce4:
    if (ctx->pc == 0x349CE4u) {
        ctx->pc = 0x349CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CE0u;
        // 0x349ce4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CE8u;
        goto label_349ce8;
    }
    ctx->pc = 0x349CE0u;
    {
        const bool branch_taken_0x349ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CE0u;
        // 0x349ce4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ce0) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CE8u;
label_349ce8:
    // 0x349ce8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349cec:
    // 0x349cec: 0x1000000b  b           . + 4 + (0xB << 2)
label_349cf0:
    if (ctx->pc == 0x349CF0u) {
        ctx->pc = 0x349CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CECu;
        // 0x349cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CF4u;
        goto label_349cf4;
    }
    ctx->pc = 0x349CECu;
    {
        const bool branch_taken_0x349cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CECu;
        // 0x349cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cec) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CF4u;
label_349cf4:
    // 0x349cf4: 0x10000009  b           . + 4 + (0x9 << 2)
label_349cf8:
    if (ctx->pc == 0x349CF8u) {
        ctx->pc = 0x349CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CF4u;
        // 0x349cf8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349CFCu;
        goto label_349cfc;
    }
    ctx->pc = 0x349CF4u;
    {
        const bool branch_taken_0x349cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349CF4u;
        // 0x349cf8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349cf4) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349CFCu;
label_349cfc:
    // 0x349cfc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d00:
    // 0x349d00: 0x10000006  b           . + 4 + (0x6 << 2)
label_349d04:
    if (ctx->pc == 0x349D04u) {
        ctx->pc = 0x349D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D00u;
        // 0x349d04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D08u;
        goto label_349d08;
    }
    ctx->pc = 0x349D00u;
    {
        const bool branch_taken_0x349d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D00u;
        // 0x349d04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d00) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349D08u;
label_349d08:
    // 0x349d08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d0c:
    // 0x349d0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_349d10:
    if (ctx->pc == 0x349D10u) {
        ctx->pc = 0x349D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D0Cu;
        // 0x349d10: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D14u;
        goto label_349d14;
    }
    ctx->pc = 0x349D0Cu;
    {
        const bool branch_taken_0x349d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D0Cu;
        // 0x349d10: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d0c) {
            ctx->pc = 0x349D1Cu;
            goto label_349d1c;
        }
    }
    ctx->pc = 0x349D14u;
label_349d14:
    // 0x349d14: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d18:
    // 0x349d18: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x349d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_349d1c:
    // 0x349d1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349d20:
    // 0x349d20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349d24:
    // 0x349d24: 0x60f809  jalr        $v1
label_349d28:
    if (ctx->pc == 0x349D28u) {
        ctx->pc = 0x349D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D24u;
        // 0x349d28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D2Cu;
        goto label_349d2c;
    }
    ctx->pc = 0x349D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349D2Cu);
        ctx->pc = 0x349D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D24u;
        // 0x349d28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349D24u, 0x349D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349D2Cu;
label_349d2c:
    // 0x349d2c: 0x10000008  b           . + 4 + (0x8 << 2)
label_349d30:
    if (ctx->pc == 0x349D30u) {
        ctx->pc = 0x349D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D2Cu;
        // 0x349d30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D34u;
        goto label_349d34;
    }
    ctx->pc = 0x349D2Cu;
    {
        const bool branch_taken_0x349d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D2Cu;
        // 0x349d30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d2c) {
            ctx->pc = 0x349D50u;
            goto label_349d50;
        }
    }
    ctx->pc = 0x349D34u;
label_349d34:
    // 0x349d34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x349d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_349d38:
    // 0x349d38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349d3c:
    // 0x349d3c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349d40:
    // 0x349d40: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349d44:
    // 0x349d44: 0x60f809  jalr        $v1
label_349d48:
    if (ctx->pc == 0x349D48u) {
        ctx->pc = 0x349D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D44u;
        // 0x349d48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D4Cu;
        goto label_349d4c;
    }
    ctx->pc = 0x349D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349D4Cu);
        ctx->pc = 0x349D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D44u;
        // 0x349d48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349D44u, 0x349D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349D4Cu;
label_349d4c:
    // 0x349d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x349d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349d50:
    // 0x349d50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349d54:
    // 0x349d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349d58:
    // 0x349d58: 0x3e00008  jr          $ra
label_349d5c:
    if (ctx->pc == 0x349D5Cu) {
        ctx->pc = 0x349D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D58u;
        // 0x349d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D60u;
        goto label_fallthrough_0x349d58;
    }
    ctx->pc = 0x349D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D58u;
        // 0x349d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x349d58:
    ctx->pc = 0x349D60u;
}
