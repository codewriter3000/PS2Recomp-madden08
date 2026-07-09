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

// Function: FUN_00349d60
// Address: 0x349d60 - 0x349f40
void FUN_00349d60_0x349d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349d60_0x349d60");
#endif

    switch (ctx->pc) {
        case 0x349d60u: goto label_349d60;
        case 0x349d64u: goto label_349d64;
        case 0x349d68u: goto label_349d68;
        case 0x349d6cu: goto label_349d6c;
        case 0x349d70u: goto label_349d70;
        case 0x349d74u: goto label_349d74;
        case 0x349d78u: goto label_349d78;
        case 0x349d7cu: goto label_349d7c;
        case 0x349d80u: goto label_349d80;
        case 0x349d84u: goto label_349d84;
        case 0x349d88u: goto label_349d88;
        case 0x349d8cu: goto label_349d8c;
        case 0x349d90u: goto label_349d90;
        case 0x349d94u: goto label_349d94;
        case 0x349d98u: goto label_349d98;
        case 0x349d9cu: goto label_349d9c;
        case 0x349da0u: goto label_349da0;
        case 0x349da4u: goto label_349da4;
        case 0x349da8u: goto label_349da8;
        case 0x349dacu: goto label_349dac;
        case 0x349db0u: goto label_349db0;
        case 0x349db4u: goto label_349db4;
        case 0x349db8u: goto label_349db8;
        case 0x349dbcu: goto label_349dbc;
        case 0x349dc0u: goto label_349dc0;
        case 0x349dc4u: goto label_349dc4;
        case 0x349dc8u: goto label_349dc8;
        case 0x349dccu: goto label_349dcc;
        case 0x349dd0u: goto label_349dd0;
        case 0x349dd4u: goto label_349dd4;
        case 0x349dd8u: goto label_349dd8;
        case 0x349ddcu: goto label_349ddc;
        case 0x349de0u: goto label_349de0;
        case 0x349de4u: goto label_349de4;
        case 0x349de8u: goto label_349de8;
        case 0x349decu: goto label_349dec;
        case 0x349df0u: goto label_349df0;
        case 0x349df4u: goto label_349df4;
        case 0x349df8u: goto label_349df8;
        case 0x349dfcu: goto label_349dfc;
        case 0x349e00u: goto label_349e00;
        case 0x349e04u: goto label_349e04;
        case 0x349e08u: goto label_349e08;
        case 0x349e0cu: goto label_349e0c;
        case 0x349e10u: goto label_349e10;
        case 0x349e14u: goto label_349e14;
        case 0x349e18u: goto label_349e18;
        case 0x349e1cu: goto label_349e1c;
        case 0x349e20u: goto label_349e20;
        case 0x349e24u: goto label_349e24;
        case 0x349e28u: goto label_349e28;
        case 0x349e2cu: goto label_349e2c;
        case 0x349e30u: goto label_349e30;
        case 0x349e34u: goto label_349e34;
        case 0x349e38u: goto label_349e38;
        case 0x349e3cu: goto label_349e3c;
        case 0x349e40u: goto label_349e40;
        case 0x349e44u: goto label_349e44;
        case 0x349e48u: goto label_349e48;
        case 0x349e4cu: goto label_349e4c;
        case 0x349e50u: goto label_349e50;
        case 0x349e54u: goto label_349e54;
        case 0x349e58u: goto label_349e58;
        case 0x349e5cu: goto label_349e5c;
        case 0x349e60u: goto label_349e60;
        case 0x349e64u: goto label_349e64;
        case 0x349e68u: goto label_349e68;
        case 0x349e6cu: goto label_349e6c;
        case 0x349e70u: goto label_349e70;
        case 0x349e74u: goto label_349e74;
        case 0x349e78u: goto label_349e78;
        case 0x349e7cu: goto label_349e7c;
        case 0x349e80u: goto label_349e80;
        case 0x349e84u: goto label_349e84;
        case 0x349e88u: goto label_349e88;
        case 0x349e8cu: goto label_349e8c;
        case 0x349e90u: goto label_349e90;
        case 0x349e94u: goto label_349e94;
        case 0x349e98u: goto label_349e98;
        case 0x349e9cu: goto label_349e9c;
        case 0x349ea0u: goto label_349ea0;
        case 0x349ea4u: goto label_349ea4;
        case 0x349ea8u: goto label_349ea8;
        case 0x349eacu: goto label_349eac;
        case 0x349eb0u: goto label_349eb0;
        case 0x349eb4u: goto label_349eb4;
        case 0x349eb8u: goto label_349eb8;
        case 0x349ebcu: goto label_349ebc;
        case 0x349ec0u: goto label_349ec0;
        case 0x349ec4u: goto label_349ec4;
        case 0x349ec8u: goto label_349ec8;
        case 0x349eccu: goto label_349ecc;
        case 0x349ed0u: goto label_349ed0;
        case 0x349ed4u: goto label_349ed4;
        case 0x349ed8u: goto label_349ed8;
        case 0x349edcu: goto label_349edc;
        case 0x349ee0u: goto label_349ee0;
        case 0x349ee4u: goto label_349ee4;
        case 0x349ee8u: goto label_349ee8;
        case 0x349eecu: goto label_349eec;
        case 0x349ef0u: goto label_349ef0;
        case 0x349ef4u: goto label_349ef4;
        case 0x349ef8u: goto label_349ef8;
        case 0x349efcu: goto label_349efc;
        case 0x349f00u: goto label_349f00;
        case 0x349f04u: goto label_349f04;
        case 0x349f08u: goto label_349f08;
        case 0x349f0cu: goto label_349f0c;
        case 0x349f10u: goto label_349f10;
        case 0x349f14u: goto label_349f14;
        case 0x349f18u: goto label_349f18;
        case 0x349f1cu: goto label_349f1c;
        case 0x349f20u: goto label_349f20;
        case 0x349f24u: goto label_349f24;
        case 0x349f28u: goto label_349f28;
        case 0x349f2cu: goto label_349f2c;
        case 0x349f30u: goto label_349f30;
        case 0x349f34u: goto label_349f34;
        case 0x349f38u: goto label_349f38;
        case 0x349f3cu: goto label_349f3c;
        default: break;
    }

    ctx->pc = 0x349d60u;

label_349d60:
    // 0x349d60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x349d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_349d64:
    // 0x349d64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x349d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_349d68:
    // 0x349d68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x349d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_349d6c:
    // 0x349d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x349d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_349d70:
    // 0x349d70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x349d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_349d74:
    // 0x349d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349d78:
    // 0x349d78: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x349d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349d7c:
    // 0x349d7c: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
label_349d80:
    if (ctx->pc == 0x349D80u) {
        ctx->pc = 0x349D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D7Cu;
        // 0x349d80: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D84u;
        goto label_349d84;
    }
    ctx->pc = 0x349D7Cu;
    {
        const bool branch_taken_0x349d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x349D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D7Cu;
        // 0x349d80: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d7c) {
            ctx->pc = 0x349F24u;
            goto label_349f24;
        }
    }
    ctx->pc = 0x349D84u;
label_349d84:
    // 0x349d84: 0x3c026a6f  lui         $v0, 0x6A6F
    ctx->pc = 0x349d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27247 << 16));
label_349d88:
    // 0x349d88: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x349d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_349d8c:
    // 0x349d8c: 0x3442696e  ori         $v0, $v0, 0x696E
    ctx->pc = 0x349d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26990);
label_349d90:
    // 0x349d90: 0x10620044  beq         $v1, $v0, . + 4 + (0x44 << 2)
label_349d94:
    if (ctx->pc == 0x349D94u) {
        ctx->pc = 0x349D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D90u;
        // 0x349d94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349D98u;
        goto label_349d98;
    }
    ctx->pc = 0x349D90u;
    {
        const bool branch_taken_0x349d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D90u;
        // 0x349d94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d90) {
            ctx->pc = 0x349EA4u;
            goto label_349ea4;
        }
    }
    ctx->pc = 0x349D98u;
label_349d98:
    // 0x349d98: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349d9c:
    if (ctx->pc == 0x349D9Cu) {
        ctx->pc = 0x349D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D98u;
        // 0x349d9c: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DA0u;
        goto label_349da0;
    }
    ctx->pc = 0x349D98u;
    {
        const bool branch_taken_0x349d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349D98u;
        // 0x349d9c: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349d98) {
            ctx->pc = 0x349DBCu;
            goto label_349dbc;
        }
    }
    ctx->pc = 0x349DA0u;
label_349da0:
    // 0x349da0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_349da4:
    if (ctx->pc == 0x349DA4u) {
        ctx->pc = 0x349DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DA0u;
        // 0x349da4: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DA8u;
        goto label_349da8;
    }
    ctx->pc = 0x349DA0u;
    {
        const bool branch_taken_0x349da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DA0u;
        // 0x349da4: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349da0) {
            ctx->pc = 0x349DFCu;
            goto label_349dfc;
        }
    }
    ctx->pc = 0x349DA8u;
label_349da8:
    // 0x349da8: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349dac:
    // 0x349dac: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
label_349db0:
    if (ctx->pc == 0x349DB0u) {
        ctx->pc = 0x349DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DACu;
        // 0x349db0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DB4u;
        goto label_349db4;
    }
    ctx->pc = 0x349DACu;
    {
        const bool branch_taken_0x349dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DACu;
        // 0x349db0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dac) {
            ctx->pc = 0x349EA4u;
            goto label_349ea4;
        }
    }
    ctx->pc = 0x349DB4u;
label_349db4:
    // 0x349db4: 0x1000004d  b           . + 4 + (0x4D << 2)
label_349db8:
    if (ctx->pc == 0x349DB8u) {
        ctx->pc = 0x349DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DB4u;
        // 0x349db8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DBCu;
        goto label_349dbc;
    }
    ctx->pc = 0x349DB4u;
    {
        const bool branch_taken_0x349db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DB4u;
        // 0x349db8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349db4) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x349DBCu;
label_349dbc:
    // 0x349dbc: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349dc0:
    // 0x349dc0: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
label_349dc4:
    if (ctx->pc == 0x349DC4u) {
        ctx->pc = 0x349DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC0u;
        // 0x349dc4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DC8u;
        goto label_349dc8;
    }
    ctx->pc = 0x349DC0u;
    {
        const bool branch_taken_0x349dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC0u;
        // 0x349dc4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dc0) {
            ctx->pc = 0x349E48u;
            goto label_349e48;
        }
    }
    ctx->pc = 0x349DC8u;
label_349dc8:
    // 0x349dc8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_349dcc:
    if (ctx->pc == 0x349DCCu) {
        ctx->pc = 0x349DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC8u;
        // 0x349dcc: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DD0u;
        goto label_349dd0;
    }
    ctx->pc = 0x349DC8u;
    {
        const bool branch_taken_0x349dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DC8u;
        // 0x349dcc: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dc8) {
            ctx->pc = 0x349DE8u;
            goto label_349de8;
        }
    }
    ctx->pc = 0x349DD0u;
label_349dd0:
    // 0x349dd0: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349dd4:
    // 0x349dd4: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349dd8:
    // 0x349dd8: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
label_349ddc:
    if (ctx->pc == 0x349DDCu) {
        ctx->pc = 0x349DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DD8u;
        // 0x349ddc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DE0u;
        goto label_349de0;
    }
    ctx->pc = 0x349DD8u;
    {
        const bool branch_taken_0x349dd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DD8u;
        // 0x349ddc: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dd8) {
            ctx->pc = 0x349E78u;
            goto label_349e78;
        }
    }
    ctx->pc = 0x349DE0u;
label_349de0:
    // 0x349de0: 0x10000042  b           . + 4 + (0x42 << 2)
label_349de4:
    if (ctx->pc == 0x349DE4u) {
        ctx->pc = 0x349DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DE0u;
        // 0x349de4: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DE8u;
        goto label_349de8;
    }
    ctx->pc = 0x349DE0u;
    {
        const bool branch_taken_0x349de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DE0u;
        // 0x349de4: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349de0) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x349DE8u;
label_349de8:
    // 0x349de8: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349dec:
    // 0x349dec: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_349df0:
    if (ctx->pc == 0x349DF0u) {
        ctx->pc = 0x349DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DECu;
        // 0x349df0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DF4u;
        goto label_349df4;
    }
    ctx->pc = 0x349DECu;
    {
        const bool branch_taken_0x349dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DECu;
        // 0x349df0: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349dec) {
            ctx->pc = 0x349E48u;
            goto label_349e48;
        }
    }
    ctx->pc = 0x349DF4u;
label_349df4:
    // 0x349df4: 0x1000003d  b           . + 4 + (0x3D << 2)
label_349df8:
    if (ctx->pc == 0x349DF8u) {
        ctx->pc = 0x349DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DF4u;
        // 0x349df8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349DFCu;
        goto label_349dfc;
    }
    ctx->pc = 0x349DF4u;
    {
        const bool branch_taken_0x349df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349DF4u;
        // 0x349df8: 0x8c430018  lw          $v1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349df4) {
            ctx->pc = 0x349EECu;
            goto label_349eec;
        }
    }
    ctx->pc = 0x349DFCu;
label_349dfc:
    // 0x349dfc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x349dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349e00:
    // 0x349e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x349e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349e04:
    // 0x349e04: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x349e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349e08:
    // 0x349e08: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x349e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_349e0c:
    // 0x349e0c: 0x8c700014  lw          $s0, 0x14($v1)
    ctx->pc = 0x349e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_349e10:
    // 0x349e10: 0xc0d3154  jal         func_34C550
label_349e14:
    if (ctx->pc == 0x349E14u) {
        ctx->pc = 0x349E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E10u;
        // 0x349e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E18u;
        goto label_349e18;
    }
    ctx->pc = 0x349E10u;
    SET_GPR_U32(ctx, 31, 0x349E18u);
    ctx->pc = 0x349E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E10u;
    // 0x349e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349E10u, 0x349E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E18u;
label_349e18:
    // 0x349e18: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349e1c:
    // 0x349e1c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x349e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_349e20:
    // 0x349e20: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349e24:
    // 0x349e24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349e28:
    // 0x349e28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349e2c:
    // 0x349e2c: 0x60f809  jalr        $v1
label_349e30:
    if (ctx->pc == 0x349E30u) {
        ctx->pc = 0x349E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E2Cu;
        // 0x349e30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E34u;
        goto label_349e34;
    }
    ctx->pc = 0x349E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349E34u);
        ctx->pc = 0x349E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E2Cu;
        // 0x349e30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349E2Cu, 0x349E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349E34u;
label_349e34:
    // 0x349e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x349e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349e38:
    // 0x349e38: 0xc0d3114  jal         func_34C450
label_349e3c:
    if (ctx->pc == 0x349E3Cu) {
        ctx->pc = 0x349E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E38u;
        // 0x349e3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E40u;
        goto label_349e40;
    }
    ctx->pc = 0x349E38u;
    SET_GPR_U32(ctx, 31, 0x349E40u);
    ctx->pc = 0x349E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E38u;
    // 0x349e3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349E38u, 0x349E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E40u;
label_349e40:
    // 0x349e40: 0x10000039  b           . + 4 + (0x39 << 2)
label_349e44:
    if (ctx->pc == 0x349E44u) {
        ctx->pc = 0x349E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E40u;
        // 0x349e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E48u;
        goto label_349e48;
    }
    ctx->pc = 0x349E40u;
    {
        const bool branch_taken_0x349e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E40u;
        // 0x349e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349e40) {
            ctx->pc = 0x349F28u;
            goto label_349f28;
        }
    }
    ctx->pc = 0x349E48u;
label_349e48:
    // 0x349e48: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349e4c:
    // 0x349e4c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349e50:
    // 0x349e50: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349e54:
    // 0x349e54: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349e58:
    // 0x349e58: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349e5c:
    // 0x349e5c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349e60:
    if (ctx->pc == 0x349E60u) {
        ctx->pc = 0x349E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E5Cu;
        // 0x349e60: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E64u;
        goto label_349e64;
    }
    ctx->pc = 0x349E5Cu;
    {
        const bool branch_taken_0x349e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349e5c) {
            ctx->pc = 0x349E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349E5Cu;
            // 0x349e60: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349E70u;
            goto label_349e70;
        }
    }
    ctx->pc = 0x349E64u;
label_349e64:
    // 0x349e64: 0xc0d3154  jal         func_34C550
label_349e68:
    if (ctx->pc == 0x349E68u) {
        ctx->pc = 0x349E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E64u;
        // 0x349e68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E6Cu;
        goto label_349e6c;
    }
    ctx->pc = 0x349E64u;
    SET_GPR_U32(ctx, 31, 0x349E6Cu);
    ctx->pc = 0x349E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E64u;
    // 0x349e68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349E64u, 0x349E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E6Cu;
label_349e6c:
    // 0x349e6c: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349e70:
    // 0x349e70: 0x10000017  b           . + 4 + (0x17 << 2)
label_349e74:
    if (ctx->pc == 0x349E74u) {
        ctx->pc = 0x349E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E70u;
        // 0x349e74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E78u;
        goto label_349e78;
    }
    ctx->pc = 0x349E70u;
    {
        const bool branch_taken_0x349e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E70u;
        // 0x349e74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349e70) {
            ctx->pc = 0x349ED0u;
            goto label_349ed0;
        }
    }
    ctx->pc = 0x349E78u;
label_349e78:
    // 0x349e78: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349e7c:
    // 0x349e7c: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349e80:
    // 0x349e80: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349e84:
    // 0x349e84: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349e88:
    // 0x349e88: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349e8c:
    if (ctx->pc == 0x349E8Cu) {
        ctx->pc = 0x349E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E88u;
        // 0x349e8c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E90u;
        goto label_349e90;
    }
    ctx->pc = 0x349E88u;
    {
        const bool branch_taken_0x349e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349e88) {
            ctx->pc = 0x349E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349E88u;
            // 0x349e8c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349E9Cu;
            goto label_349e9c;
        }
    }
    ctx->pc = 0x349E90u;
label_349e90:
    // 0x349e90: 0xc0d3154  jal         func_34C550
label_349e94:
    if (ctx->pc == 0x349E94u) {
        ctx->pc = 0x349E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E90u;
        // 0x349e94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349E98u;
        goto label_349e98;
    }
    ctx->pc = 0x349E90u;
    SET_GPR_U32(ctx, 31, 0x349E98u);
    ctx->pc = 0x349E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349E90u;
    // 0x349e94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349E90u, 0x349E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349E98u;
label_349e98:
    // 0x349e98: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349e9c:
    // 0x349e9c: 0x1000000c  b           . + 4 + (0xC << 2)
label_349ea0:
    if (ctx->pc == 0x349EA0u) {
        ctx->pc = 0x349EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E9Cu;
        // 0x349ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EA4u;
        goto label_349ea4;
    }
    ctx->pc = 0x349E9Cu;
    {
        const bool branch_taken_0x349e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349E9Cu;
        // 0x349ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349e9c) {
            ctx->pc = 0x349ED0u;
            goto label_349ed0;
        }
    }
    ctx->pc = 0x349EA4u;
label_349ea4:
    // 0x349ea4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x349ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349ea8:
    // 0x349ea8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x349ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_349eac:
    // 0x349eac: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349eb0:
    // 0x349eb0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349eb4:
    // 0x349eb4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349eb8:
    // 0x349eb8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349ebc:
    if (ctx->pc == 0x349EBCu) {
        ctx->pc = 0x349EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EB8u;
        // 0x349ebc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EC0u;
        goto label_349ec0;
    }
    ctx->pc = 0x349EB8u;
    {
        const bool branch_taken_0x349eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349eb8) {
            ctx->pc = 0x349EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349EB8u;
            // 0x349ebc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349ECCu;
            goto label_349ecc;
        }
    }
    ctx->pc = 0x349EC0u;
label_349ec0:
    // 0x349ec0: 0xc0d3154  jal         func_34C550
label_349ec4:
    if (ctx->pc == 0x349EC4u) {
        ctx->pc = 0x349EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EC0u;
        // 0x349ec4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EC8u;
        goto label_349ec8;
    }
    ctx->pc = 0x349EC0u;
    SET_GPR_U32(ctx, 31, 0x349EC8u);
    ctx->pc = 0x349EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349EC0u;
    // 0x349ec4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349EC0u, 0x349EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349EC8u;
label_349ec8:
    // 0x349ec8: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349ecc:
    // 0x349ecc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x349eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_349ed0:
    // 0x349ed0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349ed4:
    // 0x349ed4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349ed8:
    // 0x349ed8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349edc:
    // 0x349edc: 0x60f809  jalr        $v1
label_349ee0:
    if (ctx->pc == 0x349EE0u) {
        ctx->pc = 0x349EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EDCu;
        // 0x349ee0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EE4u;
        goto label_349ee4;
    }
    ctx->pc = 0x349EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349EE4u);
        ctx->pc = 0x349EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EDCu;
        // 0x349ee0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349EDCu, 0x349EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349EE4u;
label_349ee4:
    // 0x349ee4: 0x10000010  b           . + 4 + (0x10 << 2)
label_349ee8:
    if (ctx->pc == 0x349EE8u) {
        ctx->pc = 0x349EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EE4u;
        // 0x349ee8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349EECu;
        goto label_349eec;
    }
    ctx->pc = 0x349EE4u;
    {
        const bool branch_taken_0x349ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EE4u;
        // 0x349ee8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ee4) {
            ctx->pc = 0x349F28u;
            goto label_349f28;
        }
    }
    ctx->pc = 0x349EECu;
label_349eec:
    // 0x349eec: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x349eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_349ef0:
    // 0x349ef0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x349ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_349ef4:
    // 0x349ef4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x349ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_349ef8:
    // 0x349ef8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_349efc:
    if (ctx->pc == 0x349EFCu) {
        ctx->pc = 0x349EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349EF8u;
        // 0x349efc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F00u;
        goto label_349f00;
    }
    ctx->pc = 0x349EF8u;
    {
        const bool branch_taken_0x349ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x349ef8) {
            ctx->pc = 0x349EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349EF8u;
            // 0x349efc: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349F0Cu;
            goto label_349f0c;
        }
    }
    ctx->pc = 0x349F00u;
label_349f00:
    // 0x349f00: 0xc0d3154  jal         func_34C550
label_349f04:
    if (ctx->pc == 0x349F04u) {
        ctx->pc = 0x349F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F00u;
        // 0x349f04: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F08u;
        goto label_349f08;
    }
    ctx->pc = 0x349F00u;
    SET_GPR_U32(ctx, 31, 0x349F08u);
    ctx->pc = 0x349F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349F00u;
    // 0x349f04: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x349F00u, 0x349F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349F08u;
label_349f08:
    // 0x349f08: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x349f08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_349f0c:
    // 0x349f0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x349f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_349f10:
    // 0x349f10: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349f14:
    // 0x349f14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349f18:
    // 0x349f18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349f1c:
    // 0x349f1c: 0x60f809  jalr        $v1
label_349f20:
    if (ctx->pc == 0x349F20u) {
        ctx->pc = 0x349F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F1Cu;
        // 0x349f20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F24u;
        goto label_349f24;
    }
    ctx->pc = 0x349F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349F24u);
        ctx->pc = 0x349F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F1Cu;
        // 0x349f20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349F1Cu, 0x349F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349F24u;
label_349f24:
    // 0x349f24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x349f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_349f28:
    // 0x349f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349f2c:
    // 0x349f2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x349f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349f30:
    // 0x349f30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x349f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349f34:
    // 0x349f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349f38:
    // 0x349f38: 0x3e00008  jr          $ra
label_349f3c:
    if (ctx->pc == 0x349F3Cu) {
        ctx->pc = 0x349F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F38u;
        // 0x349f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349F40u;
        goto label_fallthrough_0x349f38;
    }
    ctx->pc = 0x349F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349F38u;
        // 0x349f3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x349f38:
    ctx->pc = 0x349F40u;
}
