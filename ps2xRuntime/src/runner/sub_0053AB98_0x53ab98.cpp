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

// Function: sub_0053AB98
// Address: 0x53ab98 - 0x53ad90
void sub_0053AB98_0x53ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AB98_0x53ab98");
#endif

    switch (ctx->pc) {
        case 0x53ad84u: goto label_53ad84;
        default: break;
    }

    ctx->pc = 0x53ab98u;

label_53ab98:
    // 0x53ab98: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x53ab98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x53ab9c: 0x14a20071  bne         $a1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x53AB9Cu;
    {
        const bool branch_taken_0x53ab9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x53ab9c) {
            ctx->pc = 0x53AD64u;
            goto label_53ad64;
        }
    }
    ctx->pc = 0x53ABA4u;
    // 0x53aba4: 0x1080006f  beqz        $a0, . + 4 + (0x6F << 2)
    ctx->pc = 0x53ABA4u;
    {
        const bool branch_taken_0x53aba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53ABA4u;
        // 0x53aba8: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53aba4) {
            ctx->pc = 0x53AD64u;
            goto label_53ad64;
        }
    }
    ctx->pc = 0x53ABACu;
    // 0x53abac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x53abacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53abb0: 0x2482bcb0  addiu       $v0, $a0, -0x4350
    ctx->pc = 0x53abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950064));
    // 0x53abb4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x53abb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x53abb8: 0xac85bcb0  sw          $a1, -0x4350($a0)
    ctx->pc = 0x53abb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294950064), GPR_U32(ctx, 5));
    // 0x53abbc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53abc0: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x53abc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x53abc4: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x53abc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x53abc8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53abc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53abcc: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x53abccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x53abd0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53abd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53abd4: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x53abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x53abd8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53abdc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x53abdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x53abe0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53abe4: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x53abe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x53abe8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53abe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53abec: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x53abecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x53abf0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53abf4: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x53abf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x53abf8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53abfc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x53abfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x53ac00: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac04: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x53ac04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x53ac08: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53ac0c: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x53ac0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x53ac10: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac14: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x53ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x53ac18: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53ac18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53ac1c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x53ac1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x53ac20: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac24: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x53ac24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x53ac28: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53ac28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53ac2c: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x53ac2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x53ac30: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac34: 0x3c030009  lui         $v1, 0x9
    ctx->pc = 0x53ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)9 << 16));
    // 0x53ac38: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53ac3c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x53ac3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x53ac40: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac44: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x53ac44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
    // 0x53ac48: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53ac4c: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x53ac4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x53ac50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac54: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x53ac54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x53ac58: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53ac5c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x53ac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x53ac60: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac64: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x53ac64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x53ac68: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x53ac68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x53ac6c: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x53ac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x53ac70: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac74: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x53ac74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x53ac78: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53ac78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53ac7c: 0x3c050003  lui         $a1, 0x3
    ctx->pc = 0x53ac7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)3 << 16));
    // 0x53ac80: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac84: 0x34a50101  ori         $a1, $a1, 0x101
    ctx->pc = 0x53ac84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
    // 0x53ac88: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53ac88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53ac8c: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x53ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x53ac90: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ac94: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x53ac94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x53ac98: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x53ac98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x53ac9c: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x53ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x53aca0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53aca4: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x53aca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x53aca8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53aca8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53acac: 0x3c050006  lui         $a1, 0x6
    ctx->pc = 0x53acacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
    // 0x53acb0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53acb4: 0x34a50101  ori         $a1, $a1, 0x101
    ctx->pc = 0x53acb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
    // 0x53acb8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53acb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53acbc: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x53acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x53acc0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53acc4: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x53acc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x53acc8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x53acc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x53accc: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x53acccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x53acd0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53acd4: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x53acd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x53acd8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53acd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53acdc: 0x3c050009  lui         $a1, 0x9
    ctx->pc = 0x53acdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9 << 16));
    // 0x53ace0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ace4: 0x34a50101  ori         $a1, $a1, 0x101
    ctx->pc = 0x53ace4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)257);
    // 0x53ace8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53ace8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53acec: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x53acecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x53acf0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53acf4: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x53acf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x53acf8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x53acf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x53acfc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x53acfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53ad00: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad04: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x53ad04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x53ad08: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53ad08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53ad0c: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x53ad0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x53ad10: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad14: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x53ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x53ad18: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x53ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x53ad1c: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x53ad1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x53ad20: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad24: 0x3c060003  lui         $a2, 0x3
    ctx->pc = 0x53ad24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)3 << 16));
    // 0x53ad28: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x53ad28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x53ad2c: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x53ad2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x53ad30: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad34: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x53ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x53ad38: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x53ad38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x53ad3c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x53ad3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x53ad40: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad44: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x53ad44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53ad48: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x53ad48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x53ad4c: 0x24040106  addiu       $a0, $zero, 0x106
    ctx->pc = 0x53ad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x53ad50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad54: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x53ad54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x53ad58: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x53ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x53ad5c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x53ad5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x53ad60: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x53ad60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_53ad64:
    // 0x53ad64: 0x3e00008  jr          $ra
    ctx->pc = 0x53AD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AD6Cu;
    // 0x53ad6c: 0x0  nop
    ctx->pc = 0x53ad6cu;
    // NOP
    // 0x53ad70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53ad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53ad74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x53ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53ad78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ad78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ad7c: 0xc14eae6  jal         func_53AB98
    ctx->pc = 0x53AD7Cu;
    SET_GPR_U32(ctx, 31, 0x53AD84u);
    ctx->pc = 0x53AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AD7Cu;
    // 0x53ad80: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AB98u;
    goto label_53ab98;
    ctx->pc = 0x53AD84u;
label_53ad84:
    // 0x53ad84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ad84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ad88: 0x3e00008  jr          $ra
    ctx->pc = 0x53AD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AD88u;
        // 0x53ad8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AD90u;
}
