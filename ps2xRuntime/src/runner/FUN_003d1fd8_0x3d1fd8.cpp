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

// Function: FUN_003d1fd8
// Address: 0x3d1fd8 - 0x3d2130
void FUN_003d1fd8_0x3d1fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1fd8_0x3d1fd8");
#endif

    switch (ctx->pc) {
        case 0x3d2020u: goto label_3d2020;
        default: break;
    }

    ctx->pc = 0x3d1fd8u;

    // 0x3d1fd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d1fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d1fdc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3d1fe0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d1fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d1fe4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d1fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d1fe8: 0x2451de18  addiu       $s1, $v0, -0x21E8
    ctx->pc = 0x3d1fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958616));
    // 0x3d1fec: 0x8043de18  lb          $v1, -0x21E8($v0)
    ctx->pc = 0x3d1fecu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x88DE18u));
    // 0x3d1ff0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d1ff0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1ff4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d1ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d1ff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d1ffc: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x3D1FFCu;
    {
        const bool branch_taken_0x3d1ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D2000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1FFCu;
        // 0x3d2000: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1ffc) {
            ctx->pc = 0x3D2110u;
            goto label_3d2110;
        }
    }
    ctx->pc = 0x3D2004u;
    // 0x3d2004: 0x3c120096  lui         $s2, 0x96
    ctx->pc = 0x3d2004u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
    // 0x3d2008: 0x3c046d61  lui         $a0, 0x6D61
    ctx->pc = 0x3d2008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28001 << 16));
    // 0x3d200c: 0x2650e990  addiu       $s0, $s2, -0x1670
    ctx->pc = 0x3d200cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961552));
    // 0x3d2010: 0x34846378  ori         $a0, $a0, 0x6378
    ctx->pc = 0x3d2010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25464);
    // 0x3d2014: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d2014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2018: 0xc0f4968  jal         func_3D25A0
    ctx->pc = 0x3D2018u;
    SET_GPR_U32(ctx, 31, 0x3D2020u);
    ctx->pc = 0x3D201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2018u;
    // 0x3d201c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D25A0u, 0x3D2018u, 0x3D2020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2020u;
label_3d2020:
    // 0x3d2020: 0x1840003b  blez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x3D2020u;
    {
        const bool branch_taken_0x3d2020 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2020u;
        // 0x3d2024: 0x9247e990  lbu         $a3, -0x1670($s2) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294961552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2020) {
            ctx->pc = 0x3D2110u;
            goto label_3d2110;
        }
    }
    ctx->pc = 0x3D2028u;
    // 0x3d2028: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d2028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d202c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x3d202cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x3d2030: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x3d2030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x3d2034: 0x30ed000f  andi        $t5, $a3, 0xF
    ctx->pc = 0x3d2034u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x3d2038: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x3d2038u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x3d203c: 0x73902  srl         $a3, $a3, 4
    ctx->pc = 0x3d203cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
    // 0x3d2040: 0x92080005  lbu         $t0, 0x5($s0)
    ctx->pc = 0x3d2040u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x3d2044: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x3d2044u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x3d2048: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x3d2048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x3d204c: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x3d204cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d2050: 0x3069000f  andi        $t1, $v1, 0xF
    ctx->pc = 0x3d2050u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x3d2054: 0x1a26821  addu        $t5, $t5, $v0
    ctx->pc = 0x3d2054u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x3d2058: 0x308a000f  andi        $t2, $a0, 0xF
    ctx->pc = 0x3d2058u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x3d205c: 0x90f00000  lbu         $s0, 0x0($a3)
    ctx->pc = 0x3d205cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3d2060: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x3d2060u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x3d2064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3d2064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3d2068: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x3d2068u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x3d206c: 0x30ab000f  andi        $t3, $a1, 0xF
    ctx->pc = 0x3d206cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x3d2070: 0x91a70000  lbu         $a3, 0x0($t5)
    ctx->pc = 0x3d2070u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x3d2074: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x3d2074u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x3d2078: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x3d2078u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x3d207c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3d207cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d2080: 0x30cc000f  andi        $t4, $a2, 0xF
    ctx->pc = 0x3d2080u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x3d2084: 0x906f0000  lbu         $t7, 0x0($v1)
    ctx->pc = 0x3d2084u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d2088: 0x52902  srl         $a1, $a1, 4
    ctx->pc = 0x3d2088u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x3d208c: 0x912d0000  lbu         $t5, 0x0($t1)
    ctx->pc = 0x3d208cu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3d2090: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3d2090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3d2094: 0x1625821  addu        $t3, $t3, $v0
    ctx->pc = 0x3d2094u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x3d2098: 0x310e000f  andi        $t6, $t0, 0xF
    ctx->pc = 0x3d2098u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x3d209c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x3d209cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d20a0: 0x63102  srl         $a2, $a2, 4
    ctx->pc = 0x3d20a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x3d20a4: 0x91490000  lbu         $t1, 0x0($t2)
    ctx->pc = 0x3d20a4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3d20a8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x3d20a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x3d20ac: 0x1826021  addu        $t4, $t4, $v0
    ctx->pc = 0x3d20acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x3d20b0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x3d20b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3d20b4: 0x916a0000  lbu         $t2, 0x0($t3)
    ctx->pc = 0x3d20b4u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x3d20b8: 0x84102  srl         $t0, $t0, 4
    ctx->pc = 0x3d20b8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 4));
    // 0x3d20bc: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x3d20bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x3d20c0: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x3d20c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x3d20c4: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x3d20c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3d20c8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x3d20c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d20cc: 0x918b0000  lbu         $t3, 0x0($t4)
    ctx->pc = 0x3d20ccu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x3d20d0: 0x91060000  lbu         $a2, 0x0($t0)
    ctx->pc = 0x3d20d0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3d20d4: 0x91cc0000  lbu         $t4, 0x0($t6)
    ctx->pc = 0x3d20d4u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x3d20d8: 0xa262de18  sb          $v0, -0x21E8($s3)
    ctx->pc = 0x3d20d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4294958616), (uint8_t)GPR_U32(ctx, 2));
    // 0x3d20dc: 0xa2300001  sb          $s0, 0x1($s1)
    ctx->pc = 0x3d20dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x3d20e0: 0xa2270002  sb          $a3, 0x2($s1)
    ctx->pc = 0x3d20e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x3d20e4: 0xa22f0003  sb          $t7, 0x3($s1)
    ctx->pc = 0x3d20e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 15));
    // 0x3d20e8: 0xa22d0004  sb          $t5, 0x4($s1)
    ctx->pc = 0x3d20e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 13));
    // 0x3d20ec: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x3d20ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x3d20f0: 0xa2290006  sb          $t1, 0x6($s1)
    ctx->pc = 0x3d20f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 9));
    // 0x3d20f4: 0xa2240007  sb          $a0, 0x7($s1)
    ctx->pc = 0x3d20f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x3d20f8: 0xa22a0008  sb          $t2, 0x8($s1)
    ctx->pc = 0x3d20f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x3d20fc: 0xa2250009  sb          $a1, 0x9($s1)
    ctx->pc = 0x3d20fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x3d2100: 0xa22b000a  sb          $t3, 0xA($s1)
    ctx->pc = 0x3d2100u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 11));
    // 0x3d2104: 0xa226000b  sb          $a2, 0xB($s1)
    ctx->pc = 0x3d2104u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x3d2108: 0xa22c000c  sb          $t4, 0xC($s1)
    ctx->pc = 0x3d2108u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 12));
    // 0x3d210c: 0xa220000d  sb          $zero, 0xD($s1)
    ctx->pc = 0x3d210cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
label_3d2110:
    // 0x3d2110: 0x2662de18  addiu       $v0, $s3, -0x21E8
    ctx->pc = 0x3d2110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294958616));
    // 0x3d2114: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d2114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d2118: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d2118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d211c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d211cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d2120: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d2120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d2124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d2124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d2128: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2128u;
        // 0x3d212c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2130u;
}
