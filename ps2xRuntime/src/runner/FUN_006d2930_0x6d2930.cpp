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

// Function: FUN_006d2930
// Address: 0x6d2930 - 0x6d2d20
void FUN_006d2930_0x6d2930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2930_0x6d2930");
#endif

    switch (ctx->pc) {
        case 0x6d295cu: goto label_6d295c;
        default: break;
    }

    ctx->pc = 0x6d2930u;

    // 0x6d2930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d2930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d2934: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d2934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d2938: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d2938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d293c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d2940: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d2940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d2944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d2948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d294c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6d294cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d2950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d2950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d2954: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D2954u;
    SET_GPR_U32(ctx, 31, 0x6D295Cu);
    ctx->pc = 0x6D2958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2954u;
    // 0x6d2958: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D2954u, 0x6D295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D295Cu;
label_6d295c:
    // 0x6d295c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d295cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2960: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6d2960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6d2964: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6d2964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d2968: 0x8c85434c  lw          $a1, 0x434C($a0)
    ctx->pc = 0x6d2968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17228)));
    // 0x6d296c: 0x54a0004a  bnel        $a1, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x6D296Cu;
    {
        const bool branch_taken_0x6d296c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d296c) {
            ctx->pc = 0x6D2970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D296Cu;
            // 0x6d2970: 0x8c834340  lw          $v1, 0x4340($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2A98u;
            goto label_6d2a98;
        }
    }
    ctx->pc = 0x6D2974u;
    // 0x6d2974: 0x8c824338  lw          $v0, 0x4338($a0)
    ctx->pc = 0x6d2974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17208)));
    // 0x6d2978: 0x16220027  bne         $s1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6D2978u;
    {
        const bool branch_taken_0x6d2978 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2978u;
        // 0x6d297c: 0x9063000c  lbu         $v1, 0xC($v1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2978) {
            ctx->pc = 0x6D2A18u;
            goto label_6d2a18;
        }
    }
    ctx->pc = 0x6D2980u;
    // 0x6d2980: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6d2980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6d2984: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6D2984u;
    {
        const bool branch_taken_0x6d2984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2984u;
        // 0x6d2988: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2984) {
            ctx->pc = 0x6D29E8u;
            goto label_6d29e8;
        }
    }
    ctx->pc = 0x6D298Cu;
    // 0x6d298c: 0x8c834348  lw          $v1, 0x4348($a0)
    ctx->pc = 0x6d298cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17224)));
    // 0x6d2990: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x6D2990u;
    {
        const bool branch_taken_0x6d2990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2990u;
        // 0x6d2994: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2990) {
            ctx->pc = 0x6D29E4u;
            goto label_6d29e4;
        }
    }
    ctx->pc = 0x6D2998u;
    // 0x6d2998: 0x10650012  beq         $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6D2998u;
    {
        const bool branch_taken_0x6d2998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x6D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2998u;
        // 0x6d299c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2998) {
            ctx->pc = 0x6D29E4u;
            goto label_6d29e4;
        }
    }
    ctx->pc = 0x6D29A0u;
    // 0x6d29a0: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6D29A0u;
    {
        const bool branch_taken_0x6d29a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D29A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D29A0u;
        // 0x6d29a4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d29a0) {
            ctx->pc = 0x6D29E4u;
            goto label_6d29e4;
        }
    }
    ctx->pc = 0x6D29A8u;
    // 0x6d29a8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d29a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d29ac: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6d29acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6d29b0: 0x34039a8c  ori         $v1, $zero, 0x9A8C
    ctx->pc = 0x6d29b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d29b4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6d29b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6d29b8: 0x346384a0  ori         $v1, $v1, 0x84A0
    ctx->pc = 0x6d29b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33952);
    // 0x6d29bc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6d29bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6d29c0: 0x3463a0b2  ori         $v1, $v1, 0xA0B2
    ctx->pc = 0x6d29c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41138);
    // 0x6d29c4: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x6d29c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x6d29c8: 0x34635446  ori         $v1, $v1, 0x5446
    ctx->pc = 0x6d29c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21574);
    // 0x6d29cc: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x6d29ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x6d29d0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x6d29d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x6d29d4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x6d29d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x6d29d8: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x6d29d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x6d29dc: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x6D29DCu;
    {
        const bool branch_taken_0x6d29dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D29DCu;
        // 0x6d29e0: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d29dc) {
            ctx->pc = 0x6D2D0Cu;
            goto label_6d2d0c;
        }
    }
    ctx->pc = 0x6D29E4u;
label_6d29e4:
    // 0x6d29e4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6d29e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_6d29e8:
    // 0x6d29e8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6d29e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d29ec: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6d29ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6d29f0: 0x34049a8c  ori         $a0, $zero, 0x9A8C
    ctx->pc = 0x6d29f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d29f4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d29f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d29f8: 0x348484a0  ori         $a0, $a0, 0x84A0
    ctx->pc = 0x6d29f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33952);
    // 0x6d29fc: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d29fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d2a00: 0x3484a0b2  ori         $a0, $a0, 0xA0B2
    ctx->pc = 0x6d2a00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41138);
    // 0x6d2a04: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x6d2a04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x6d2a08: 0x34845446  ori         $a0, $a0, 0x5446
    ctx->pc = 0x6d2a08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21574);
    // 0x6d2a0c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6d2a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d2a10: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6D2A10u;
    {
        const bool branch_taken_0x6d2a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2A10u;
        // 0x6d2a14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2a10) {
            ctx->pc = 0x6D2A80u;
            goto label_6d2a80;
        }
    }
    ctx->pc = 0x6D2A18u;
label_6d2a18:
    // 0x6d2a18: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6d2a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6d2a1c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6D2A1Cu;
    {
        const bool branch_taken_0x6d2a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2A1Cu;
        // 0x6d2a20: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2a1c) {
            ctx->pc = 0x6D2A54u;
            goto label_6d2a54;
        }
    }
    ctx->pc = 0x6D2A24u;
    // 0x6d2a24: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6d2a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d2a28: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6d2a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6d2a2c: 0x34049a8c  ori         $a0, $zero, 0x9A8C
    ctx->pc = 0x6d2a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2a30: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d2a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d2a34: 0x348484a0  ori         $a0, $a0, 0x84A0
    ctx->pc = 0x6d2a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33952);
    // 0x6d2a38: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d2a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d2a3c: 0x3484a0b2  ori         $a0, $a0, 0xA0B2
    ctx->pc = 0x6d2a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41138);
    // 0x6d2a40: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x6d2a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x6d2a44: 0x34845446  ori         $a0, $a0, 0x5446
    ctx->pc = 0x6d2a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21574);
    // 0x6d2a48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6d2a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d2a4c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6D2A4Cu;
    {
        const bool branch_taken_0x6d2a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2A4Cu;
        // 0x6d2a50: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2a4c) {
            ctx->pc = 0x6D2A80u;
            goto label_6d2a80;
        }
    }
    ctx->pc = 0x6D2A54u;
label_6d2a54:
    // 0x6d2a54: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x6d2a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d2a58: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x6d2a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x6d2a5c: 0x34049a8c  ori         $a0, $zero, 0x9A8C
    ctx->pc = 0x6d2a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2a60: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d2a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d2a64: 0x348484a0  ori         $a0, $a0, 0x84A0
    ctx->pc = 0x6d2a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33952);
    // 0x6d2a68: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6d2a68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6d2a6c: 0x3484a0b2  ori         $a0, $a0, 0xA0B2
    ctx->pc = 0x6d2a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41138);
    // 0x6d2a70: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x6d2a70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x6d2a74: 0x34845446  ori         $a0, $a0, 0x5446
    ctx->pc = 0x6d2a74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21574);
    // 0x6d2a78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6d2a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d2a7c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6d2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6d2a80:
    // 0x6d2a80: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x6d2a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x6d2a84: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x6d2a84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x6d2a88: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x6d2a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x6d2a8c: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x6d2a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
    // 0x6d2a90: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x6D2A90u;
    {
        const bool branch_taken_0x6d2a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2A90u;
        // 0x6d2a94: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2a90) {
            ctx->pc = 0x6D2D0Cu;
            goto label_6d2d0c;
        }
    }
    ctx->pc = 0x6D2A98u;
label_6d2a98:
    // 0x6d2a98: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6d2a98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2a9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6d2a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d2aa0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6D2AA0u;
    {
        const bool branch_taken_0x6d2aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2AA0u;
        // 0x6d2aa4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2aa0) {
            ctx->pc = 0x6D2AD4u;
            goto label_6d2ad4;
        }
    }
    ctx->pc = 0x6D2AA8u;
    // 0x6d2aa8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6d2aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d2aac: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6D2AACu;
    {
        const bool branch_taken_0x6d2aac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2AACu;
        // 0x6d2ab0: 0x3c080001  lui         $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2aac) {
            ctx->pc = 0x6D2AD8u;
            goto label_6d2ad8;
        }
    }
    ctx->pc = 0x6D2AB4u;
    // 0x6d2ab4: 0x8c824354  lw          $v0, 0x4354($a0)
    ctx->pc = 0x6d2ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17236)));
    // 0x6d2ab8: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x6d2ab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x6d2abc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D2ABCu;
    {
        const bool branch_taken_0x6d2abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2ABCu;
        // 0x6d2ac0: 0x35080003  ori         $t0, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2abc) {
            ctx->pc = 0x6D2AE4u;
            goto label_6d2ae4;
        }
    }
    ctx->pc = 0x6D2AC4u;
    // 0x6d2ac4: 0x8c824350  lw          $v0, 0x4350($a0)
    ctx->pc = 0x6d2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17232)));
    // 0x6d2ac8: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x6d2ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6d2acc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D2ACCu;
    {
        const bool branch_taken_0x6d2acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6d2acc) {
            ctx->pc = 0x6D2AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2ACCu;
            // 0x6d2ad0: 0x3c080001  lui         $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2AE0u;
            goto label_6d2ae0;
        }
    }
    ctx->pc = 0x6D2AD4u;
label_6d2ad4:
    // 0x6d2ad4: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6d2ad4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
label_6d2ad8:
    // 0x6d2ad8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D2AD8u;
    {
        const bool branch_taken_0x6d2ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2AD8u;
        // 0x6d2adc: 0x35080003  ori         $t0, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2ad8) {
            ctx->pc = 0x6D2AE4u;
            goto label_6d2ae4;
        }
    }
    ctx->pc = 0x6D2AE0u;
label_6d2ae0:
    // 0x6d2ae0: 0x35080006  ori         $t0, $t0, 0x6
    ctx->pc = 0x6d2ae0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)6);
label_6d2ae4:
    // 0x6d2ae4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d2ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2ae8: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6d2ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6d2aec: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6d2aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6d2af0: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6d2af0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6d2af4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6d2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6d2af8: 0x2403ffd8  addiu       $v1, $zero, -0x28
    ctx->pc = 0x6d2af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x6d2afc: 0x8c444358  lw          $a0, 0x4358($v0)
    ctx->pc = 0x6d2afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17240)));
    // 0x6d2b00: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x6d2b00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x6d2b04: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6d2b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6d2b08: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x6d2b08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x6d2b0c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x6d2b0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6d2b10: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6d2b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6d2b14: 0xc3280a  movz        $a1, $a2, $v1
    ctx->pc = 0x6d2b14u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x6d2b18: 0x14a20031  bne         $a1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6D2B18u;
    {
        const bool branch_taken_0x6d2b18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2B18u;
        // 0x6d2b1c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2b18) {
            ctx->pc = 0x6D2BE0u;
            goto label_6d2be0;
        }
    }
    ctx->pc = 0x6D2B20u;
    // 0x6d2b20: 0x15050021  bne         $t0, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6D2B20u;
    {
        const bool branch_taken_0x6d2b20 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        ctx->pc = 0x6D2B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2B20u;
        // 0x6d2b24: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2b20) {
            ctx->pc = 0x6D2BA8u;
            goto label_6d2ba8;
        }
    }
    ctx->pc = 0x6D2B28u;
    // 0x6d2b28: 0xae080098  sw          $t0, 0x98($s0)
    ctx->pc = 0x6d2b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 8));
    // 0x6d2b2c: 0xae040078  sw          $a0, 0x78($s0)
    ctx->pc = 0x6d2b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 4));
    // 0x6d2b30: 0x26070078  addiu       $a3, $s0, 0x78
    ctx->pc = 0x6d2b30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x6d2b34: 0x34059a8c  ori         $a1, $zero, 0x9A8C
    ctx->pc = 0x6d2b34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2b38: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6d2b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6d2b3c: 0x34a584a0  ori         $a1, $a1, 0x84A0
    ctx->pc = 0x6d2b3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)33952);
    // 0x6d2b40: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6d2b40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6d2b44: 0x34a5cada  ori         $a1, $a1, 0xCADA
    ctx->pc = 0x6d2b44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)51930);
    // 0x6d2b48: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x6d2b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x6d2b4c: 0x34a5616e  ori         $a1, $a1, 0x616E
    ctx->pc = 0x6d2b4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24942);
    // 0x6d2b50: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d2b54: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x6d2b54u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x6d2b58: 0x24429b88  addiu       $v0, $v0, -0x6478
    ctx->pc = 0x6d2b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941576));
    // 0x6d2b5c: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x6d2b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
    // 0x6d2b60: 0x260600a0  addiu       $a2, $s0, 0xA0
    ctx->pc = 0x6d2b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x6d2b64: 0xae0400a0  sw          $a0, 0xA0($s0)
    ctx->pc = 0x6d2b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 4));
    // 0x6d2b68: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d2b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d2b6c: 0xae0800c0  sw          $t0, 0xC0($s0)
    ctx->pc = 0x6d2b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 8));
    // 0x6d2b70: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6d2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6d2b74: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x6d2b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x6d2b78: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x6d2b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d2b7c: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x6d2b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x6d2b80: 0x24639b98  addiu       $v1, $v1, -0x6468
    ctx->pc = 0x6d2b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941592));
    // 0x6d2b84: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6d2b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6d2b88: 0xae0300b8  sw          $v1, 0xB8($s0)
    ctx->pc = 0x6d2b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 3));
    // 0x6d2b8c: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x6d2b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x6d2b90: 0xae070058  sw          $a3, 0x58($s0)
    ctx->pc = 0x6d2b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 7));
    // 0x6d2b94: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x6d2b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x6d2b98: 0xae060068  sw          $a2, 0x68($s0)
    ctx->pc = 0x6d2b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 6));
    // 0x6d2b9c: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x6d2b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    // 0x6d2ba0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6D2BA0u;
    {
        const bool branch_taken_0x6d2ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2BA0u;
        // 0x6d2ba4: 0xae040050  sw          $a0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2ba0) {
            ctx->pc = 0x6D2C40u;
            goto label_6d2c40;
        }
    }
    ctx->pc = 0x6D2BA8u;
label_6d2ba8:
    // 0x6d2ba8: 0x1506000d  bne         $t0, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x6D2BA8u;
    {
        const bool branch_taken_0x6d2ba8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        ctx->pc = 0x6D2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2BA8u;
        // 0x6d2bac: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2ba8) {
            ctx->pc = 0x6D2BE0u;
            goto label_6d2be0;
        }
    }
    ctx->pc = 0x6D2BB0u;
    // 0x6d2bb0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d2bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d2bb4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d2bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d2bb8: 0x24429b98  addiu       $v0, $v0, -0x6468
    ctx->pc = 0x6d2bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941592));
    // 0x6d2bbc: 0x34039a8c  ori         $v1, $zero, 0x9A8C
    ctx->pc = 0x6d2bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2bc0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6d2bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6d2bc4: 0x346384a0  ori         $v1, $v1, 0x84A0
    ctx->pc = 0x6d2bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33952);
    // 0x6d2bc8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6d2bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6d2bcc: 0x3463cada  ori         $v1, $v1, 0xCADA
    ctx->pc = 0x6d2bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51930);
    // 0x6d2bd0: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x6d2bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x6d2bd4: 0x3463616e  ori         $v1, $v1, 0x616E
    ctx->pc = 0x6d2bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24942);
    // 0x6d2bd8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6D2BD8u;
    {
        const bool branch_taken_0x6d2bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2BD8u;
        // 0x6d2bdc: 0xae050070  sw          $a1, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2bd8) {
            ctx->pc = 0x6D2C28u;
            goto label_6d2c28;
        }
    }
    ctx->pc = 0x6D2BE0u;
label_6d2be0:
    // 0x6d2be0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6d2be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6d2be4: 0x54a20015  bnel        $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6D2BE4u;
    {
        const bool branch_taken_0x6d2be4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d2be4) {
            ctx->pc = 0x6D2BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2BE4u;
            // 0x6d2be8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2C3Cu;
            goto label_6d2c3c;
        }
    }
    ctx->pc = 0x6D2BECu;
    // 0x6d2bec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6d2becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6d2bf0: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6d2bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6d2bf4: 0x55020011  bnel        $t0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D2BF4u;
    {
        const bool branch_taken_0x6d2bf4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x6d2bf4) {
            ctx->pc = 0x6D2BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2BF4u;
            // 0x6d2bf8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2C3Cu;
            goto label_6d2c3c;
        }
    }
    ctx->pc = 0x6D2BFCu;
    // 0x6d2bfc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d2bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d2c00: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d2c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d2c04: 0x24429b88  addiu       $v0, $v0, -0x6478
    ctx->pc = 0x6d2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941576));
    // 0x6d2c08: 0x34039a8c  ori         $v1, $zero, 0x9A8C
    ctx->pc = 0x6d2c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2c0c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6d2c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6d2c10: 0x346384a0  ori         $v1, $v1, 0x84A0
    ctx->pc = 0x6d2c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33952);
    // 0x6d2c14: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6d2c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6d2c18: 0x3463cada  ori         $v1, $v1, 0xCADA
    ctx->pc = 0x6d2c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51930);
    // 0x6d2c1c: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x6d2c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x6d2c20: 0x3463616e  ori         $v1, $v1, 0x616E
    ctx->pc = 0x6d2c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24942);
    // 0x6d2c24: 0xae080070  sw          $t0, 0x70($s0)
    ctx->pc = 0x6d2c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 8));
label_6d2c28:
    // 0x6d2c28: 0xae040050  sw          $a0, 0x50($s0)
    ctx->pc = 0x6d2c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
    // 0x6d2c2c: 0xfe030058  sd          $v1, 0x58($s0)
    ctx->pc = 0x6d2c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 88), GPR_U64(ctx, 3));
    // 0x6d2c30: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x6d2c30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
    // 0x6d2c34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D2C34u;
    {
        const bool branch_taken_0x6d2c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2C34u;
        // 0x6d2c38: 0xae000060  sw          $zero, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2c34) {
            ctx->pc = 0x6D2C40u;
            goto label_6d2c40;
        }
    }
    ctx->pc = 0x6D2C3Cu;
label_6d2c3c:
    // 0x6d2c3c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6d2c3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d2c40:
    // 0x6d2c40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d2c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2c44: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6d2c44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6d2c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d2c4c: 0x8c444338  lw          $a0, 0x4338($v0)
    ctx->pc = 0x6d2c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x6d2c50: 0x16240010  bne         $s1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6D2C50u;
    {
        const bool branch_taken_0x6d2c50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x6D2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2C50u;
        // 0x6d2c54: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2c50) {
            ctx->pc = 0x6D2C94u;
            goto label_6d2c94;
        }
    }
    ctx->pc = 0x6D2C58u;
    // 0x6d2c58: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6d2c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6d2c5c: 0x1221818  mult        $v1, $t1, $v0
    ctx->pc = 0x6d2c5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6d2c60: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6d2c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6d2c64: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6d2c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d2c68: 0x34069a8c  ori         $a2, $zero, 0x9A8C
    ctx->pc = 0x6d2c68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2c6c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d2c6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d2c70: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6d2c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6d2c74: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d2c74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d2c78: 0x34c6a0b2  ori         $a2, $a2, 0xA0B2
    ctx->pc = 0x6d2c78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41138);
    // 0x6d2c7c: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6d2c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6d2c80: 0x34c65446  ori         $a2, $a2, 0x5446
    ctx->pc = 0x6d2c80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    // 0x6d2c84: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6d2c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d2c88: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6d2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6d2c8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6D2C8Cu;
    {
        const bool branch_taken_0x6d2c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2C8Cu;
        // 0x6d2c90: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2c8c) {
            ctx->pc = 0x6D2CCCu;
            goto label_6d2ccc;
        }
    }
    ctx->pc = 0x6D2C94u;
label_6d2c94:
    // 0x6d2c94: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6d2c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6d2c98: 0x1221818  mult        $v1, $t1, $v0
    ctx->pc = 0x6d2c98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6d2c9c: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6d2c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6d2ca0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6d2ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d2ca4: 0x34069a8c  ori         $a2, $zero, 0x9A8C
    ctx->pc = 0x6d2ca4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39564);
    // 0x6d2ca8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d2ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d2cac: 0x34c684a0  ori         $a2, $a2, 0x84A0
    ctx->pc = 0x6d2cacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33952);
    // 0x6d2cb0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6d2cb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6d2cb4: 0x34c6a0b2  ori         $a2, $a2, 0xA0B2
    ctx->pc = 0x6d2cb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)41138);
    // 0x6d2cb8: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x6d2cb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x6d2cbc: 0x34c65446  ori         $a2, $a2, 0x5446
    ctx->pc = 0x6d2cbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    // 0x6d2cc0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6d2cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d2cc4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6d2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6d2cc8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6d2cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6d2ccc:
    // 0x6d2ccc: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x6d2cccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 4));
    // 0x6d2cd0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x6d2cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x6d2cd4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x6d2cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x6d2cd8: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x6d2cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x6d2cdc: 0x1140000b  beqz        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x6D2CDCu;
    {
        const bool branch_taken_0x6d2cdc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2CDCu;
        // 0x6d2ce0: 0xac470010  sw          $a3, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2cdc) {
            ctx->pc = 0x6D2D0Cu;
            goto label_6d2d0c;
        }
    }
    ctx->pc = 0x6D2CE4u;
    // 0x6d2ce4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6d2ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6d2ce8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6d2ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d2cec: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6d2cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6d2cf0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x6d2cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x6d2cf4: 0x26030050  addiu       $v1, $s0, 0x50
    ctx->pc = 0x6d2cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x6d2cf8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x6d2cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x6d2cfc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x6d2cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x6d2d00: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x6d2d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x6d2d04: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x6d2d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x6d2d08: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x6d2d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_6d2d0c:
    // 0x6d2d0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d2d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2d10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d2d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2d14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d2d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2d18: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2D18u;
        // 0x6d2d1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2D20u;
}
