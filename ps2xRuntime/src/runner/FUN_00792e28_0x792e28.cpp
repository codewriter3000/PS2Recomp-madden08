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

// Function: FUN_00792e28
// Address: 0x792e28 - 0x792ff0
void FUN_00792e28_0x792e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792e28_0x792e28");
#endif

    switch (ctx->pc) {
        case 0x792e4cu: goto label_792e4c;
        case 0x792e8cu: goto label_792e8c;
        case 0x792f08u: goto label_792f08;
        case 0x792f40u: goto label_792f40;
        case 0x792fccu: goto label_792fcc;
        default: break;
    }

    ctx->pc = 0x792e28u;

    // 0x792e28: 0x2cc30020  sltiu       $v1, $a2, 0x20
    ctx->pc = 0x792e28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x792e2c: 0x14600063  bnez        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x792E2Cu;
    {
        const bool branch_taken_0x792e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x792E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792E2Cu;
        // 0x792e30: 0x3082000f  andi        $v0, $a0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x792e2c) {
            ctx->pc = 0x792FBCu;
            goto label_792fbc;
        }
    }
    ctx->pc = 0x792E34u;
    // 0x792e34: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x792E34u;
    {
        const bool branch_taken_0x792e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x792e34) {
            ctx->pc = 0x792E68u;
            goto label_792e68;
        }
    }
    ctx->pc = 0x792E3Cu;
    // 0x792e3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x792e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x792e40: 0x248a000f  addiu       $t2, $a0, 0xF
    ctx->pc = 0x792e40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x792e44: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x792e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x792e48: 0x1425024  and         $t2, $t2, $v0
    ctx->pc = 0x792e48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
label_792e4c:
    // 0x792e4c: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x792e4cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792e50: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x792e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x792e54: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x792e54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x792e58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x792e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x792e5c: 0x0  nop
    ctx->pc = 0x792e5cu;
    // NOP
    // 0x792e60: 0x1544fffa  bne         $t2, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x792E60u;
    {
        const bool branch_taken_0x792e60 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 4));
        ctx->pc = 0x792E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792E60u;
        // 0x792e64: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792e60) {
            ctx->pc = 0x792E4Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792e4c;
        }
    }
    ctx->pc = 0x792E68u;
label_792e68:
    // 0x792e68: 0x2cc30020  sltiu       $v1, $a2, 0x20
    ctx->pc = 0x792e68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x792e6c: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x792E6Cu;
    {
        const bool branch_taken_0x792e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x792e6c) {
            ctx->pc = 0x792FBCu;
            goto label_792fbc;
        }
    }
    ctx->pc = 0x792E74u;
    // 0x792e74: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x792e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x792e78: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x792E78u;
    {
        const bool branch_taken_0x792e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792e78) {
            ctx->pc = 0x792F2Cu;
            goto label_792f2c;
        }
    }
    ctx->pc = 0x792E80u;
    // 0x792e80: 0x2cc30040  sltiu       $v1, $a2, 0x40
    ctx->pc = 0x792e80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x792e84: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x792E84u;
    {
        const bool branch_taken_0x792e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x792e84) {
            ctx->pc = 0x792EE0u;
            goto label_792ee0;
        }
    }
    ctx->pc = 0x792E8Cu;
label_792e8c:
    // 0x792e8c: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x792e8cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792e90: 0x78a90010  lq          $t1, 0x10($a1)
    ctx->pc = 0x792e90u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x792e94: 0x78aa0020  lq          $t2, 0x20($a1)
    ctx->pc = 0x792e94u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x792e98: 0x24c6ffc0  addiu       $a2, $a2, -0x40
    ctx->pc = 0x792e98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967232));
    // 0x792e9c: 0x78ab0030  lq          $t3, 0x30($a1)
    ctx->pc = 0x792e9cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x792ea0: 0x2cc20040  sltiu       $v0, $a2, 0x40
    ctx->pc = 0x792ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x792ea4: 0x7c880000  sq          $t0, 0x0($a0)
    ctx->pc = 0x792ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 8));
    // 0x792ea8: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x792ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x792eac: 0x7c890010  sq          $t1, 0x10($a0)
    ctx->pc = 0x792eacu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 9));
    // 0x792eb0: 0x7c8a0020  sq          $t2, 0x20($a0)
    ctx->pc = 0x792eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 10));
    // 0x792eb4: 0x7c8b0030  sq          $t3, 0x30($a0)
    ctx->pc = 0x792eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 11));
    // 0x792eb8: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x792EB8u;
    {
        const bool branch_taken_0x792eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x792EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792EB8u;
        // 0x792ebc: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792eb8) {
            ctx->pc = 0x792E8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792e8c;
        }
    }
    ctx->pc = 0x792EC0u;
    // 0x792ec0: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x792ec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x792ec4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x792EC4u;
    {
        const bool branch_taken_0x792ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x792ec4) {
            ctx->pc = 0x792EE0u;
            goto label_792ee0;
        }
    }
    ctx->pc = 0x792ECCu;
    // 0x792ecc: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x792eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x792ed0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x792ED0u;
    {
        const bool branch_taken_0x792ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x792ed0) {
            ctx->pc = 0x792F08u;
            goto label_792f08;
        }
    }
    ctx->pc = 0x792ED8u;
    // 0x792ed8: 0x81e4bf0  j           func_792FC0
    ctx->pc = 0x792ED8u;
    ctx->pc = 0x792EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792ED8u;
    // 0x792edc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792FC0u;
    goto label_792fc0;
    ctx->pc = 0x792EE0u;
label_792ee0:
    // 0x792ee0: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x792ee0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792ee4: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x792ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
    // 0x792ee8: 0x7c880000  sq          $t0, 0x0($a0)
    ctx->pc = 0x792ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 8));
    // 0x792eec: 0x78a90010  lq          $t1, 0x10($a1)
    ctx->pc = 0x792eecu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x792ef0: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x792ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x792ef4: 0x7c890010  sq          $t1, 0x10($a0)
    ctx->pc = 0x792ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 9));
    // 0x792ef8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x792ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x792efc: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x792efcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x792f00: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x792F00u;
    {
        const bool branch_taken_0x792f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792f00) {
            ctx->pc = 0x792FBCu;
            goto label_792fbc;
        }
    }
    ctx->pc = 0x792F08u;
label_792f08:
    // 0x792f08: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x792f08u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792f0c: 0x24c6fff8  addiu       $a2, $a2, -0x8
    ctx->pc = 0x792f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x792f10: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x792f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x792f14: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x792f14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x792f18: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x792f18u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x792f1c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x792F1Cu;
    {
        const bool branch_taken_0x792f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x792F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792F1Cu;
        // 0x792f20: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792f1c) {
            ctx->pc = 0x792F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792f08;
        }
    }
    ctx->pc = 0x792F24u;
    // 0x792f24: 0x81e4bf0  j           func_792FC0
    ctx->pc = 0x792F24u;
    ctx->pc = 0x792F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792F24u;
    // 0x792f28: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792FC0u;
    goto label_792fc0;
    ctx->pc = 0x792F2Cu;
label_792f2c:
    // 0x792f2c: 0x4580000  mtsab       $v0, 0x0
    ctx->pc = 0x792f2cu;
    ctx->sa = ((GPR_U32(ctx, 2) ^ (uint32_t)0) & 0xF) << 3;
    // 0x792f30: 0x2cc20040  sltiu       $v0, $a2, 0x40
    ctx->pc = 0x792f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x792f34: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x792F34u;
    {
        const bool branch_taken_0x792f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792f34) {
            ctx->pc = 0x792F94u;
            goto label_792f94;
        }
    }
    ctx->pc = 0x792F3Cu;
    // 0x792f3c: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x792f3cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_792f40:
    // 0x792f40: 0x78a90010  lq          $t1, 0x10($a1)
    ctx->pc = 0x792f40u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x792f44: 0x78aa0020  lq          $t2, 0x20($a1)
    ctx->pc = 0x792f44u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x792f48: 0x78ab0030  lq          $t3, 0x30($a1)
    ctx->pc = 0x792f48u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x792f4c: 0x24c6ffc0  addiu       $a2, $a2, -0x40
    ctx->pc = 0x792f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967232));
    // 0x792f50: 0x78ac0040  lq          $t4, 0x40($a1)
    ctx->pc = 0x792f50u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x792f54: 0x2cc20040  sltiu       $v0, $a2, 0x40
    ctx->pc = 0x792f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x792f58: 0x71286ee8  qfsrv       $t5, $t1, $t0
    ctx->pc = 0x792f58u;
    SET_GPR_VEC(ctx, 13, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x792f5c: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x792f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x792f60: 0x7c8d0000  sq          $t5, 0x0($a0)
    ctx->pc = 0x792f60u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 13));
    // 0x792f64: 0x714976e8  qfsrv       $t6, $t2, $t1
    ctx->pc = 0x792f64u;
    SET_GPR_VEC(ctx, 14, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x792f68: 0x7c8e0010  sq          $t6, 0x10($a0)
    ctx->pc = 0x792f68u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 14));
    // 0x792f6c: 0x716a7ee8  qfsrv       $t7, $t3, $t2
    ctx->pc = 0x792f6cu;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 11), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x792f70: 0x7c8f0020  sq          $t7, 0x20($a0)
    ctx->pc = 0x792f70u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 15));
    // 0x792f74: 0x718b3ee8  qfsrv       $a3, $t4, $t3
    ctx->pc = 0x792f74u;
    SET_GPR_VEC(ctx, 7, PS2_QFSRV(GPR_VEC(ctx, 12), GPR_VEC(ctx, 11), ctx->sa & 0x7F));
    // 0x792f78: 0x7c870030  sq          $a3, 0x30($a0)
    ctx->pc = 0x792f78u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 7));
    // 0x792f7c: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x792f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x792f80: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x792F80u;
    {
        const bool branch_taken_0x792f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x792F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792F80u;
        // 0x792f84: 0x71804428  padduw      $t0, $t4, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 8, ps2_paddu32(GPR_VEC(ctx, 12), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792f80) {
            ctx->pc = 0x792F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792f40;
        }
    }
    ctx->pc = 0x792F88u;
    // 0x792f88: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x792f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x792f8c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x792F8Cu;
    {
        const bool branch_taken_0x792f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792f8c) {
            ctx->pc = 0x792FBCu;
            goto label_792fbc;
        }
    }
    ctx->pc = 0x792F94u;
label_792f94:
    // 0x792f94: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x792f94u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792f98: 0x78a90010  lq          $t1, 0x10($a1)
    ctx->pc = 0x792f98u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x792f9c: 0x78aa0020  lq          $t2, 0x20($a1)
    ctx->pc = 0x792f9cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x792fa0: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x792fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
    // 0x792fa4: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x792fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x792fa8: 0x712866e8  qfsrv       $t4, $t1, $t0
    ctx->pc = 0x792fa8u;
    SET_GPR_VEC(ctx, 12, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x792fac: 0x7c8c0000  sq          $t4, 0x0($a0)
    ctx->pc = 0x792facu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 12));
    // 0x792fb0: 0x71496ee8  qfsrv       $t5, $t2, $t1
    ctx->pc = 0x792fb0u;
    SET_GPR_VEC(ctx, 13, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x792fb4: 0x7c8d0010  sq          $t5, 0x10($a0)
    ctx->pc = 0x792fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 13));
    // 0x792fb8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x792fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_792fbc:
    // 0x792fbc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x792fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_792fc0:
    // 0x792fc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x792fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x792fc4: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x792FC4u;
    {
        const bool branch_taken_0x792fc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x792FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792FC4u;
        // 0x792fc8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792fc4) {
            ctx->pc = 0x792FE8u;
            goto label_792fe8;
        }
    }
    ctx->pc = 0x792FCCu;
label_792fcc:
    // 0x792fcc: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x792fccu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792fd0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x792fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x792fd4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x792fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x792fd8: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x792fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x792fdc: 0x0  nop
    ctx->pc = 0x792fdcu;
    // NOP
    // 0x792fe0: 0x14c3fffa  bne         $a2, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x792FE0u;
    {
        const bool branch_taken_0x792fe0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x792FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792FE0u;
        // 0x792fe4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792fe0) {
            ctx->pc = 0x792FCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792fcc;
        }
    }
    ctx->pc = 0x792FE8u;
label_792fe8:
    // 0x792fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x792FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792FE8u;
        // 0x792fec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792FF0u;
}
