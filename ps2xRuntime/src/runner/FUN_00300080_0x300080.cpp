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

// Function: FUN_00300080
// Address: 0x300080 - 0x300194
void FUN_00300080_0x300080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300080_0x300080");
#endif

    switch (ctx->pc) {
        case 0x300080u: goto label_300080;
        case 0x300084u: goto label_300084;
        case 0x300088u: goto label_300088;
        case 0x30008cu: goto label_30008c;
        case 0x300090u: goto label_300090;
        case 0x300094u: goto label_300094;
        case 0x300098u: goto label_300098;
        case 0x30009cu: goto label_30009c;
        case 0x3000a0u: goto label_3000a0;
        case 0x3000a4u: goto label_3000a4;
        case 0x3000a8u: goto label_3000a8;
        case 0x3000acu: goto label_3000ac;
        case 0x3000b0u: goto label_3000b0;
        case 0x3000b4u: goto label_3000b4;
        case 0x3000b8u: goto label_3000b8;
        case 0x3000bcu: goto label_3000bc;
        case 0x3000c0u: goto label_3000c0;
        case 0x3000c4u: goto label_3000c4;
        case 0x3000c8u: goto label_3000c8;
        case 0x3000ccu: goto label_3000cc;
        case 0x3000d0u: goto label_3000d0;
        case 0x3000d4u: goto label_3000d4;
        case 0x3000d8u: goto label_3000d8;
        case 0x3000dcu: goto label_3000dc;
        case 0x3000e0u: goto label_3000e0;
        case 0x3000e4u: goto label_3000e4;
        case 0x3000e8u: goto label_3000e8;
        case 0x3000ecu: goto label_3000ec;
        case 0x3000f0u: goto label_3000f0;
        case 0x3000f4u: goto label_3000f4;
        case 0x3000f8u: goto label_3000f8;
        case 0x3000fcu: goto label_3000fc;
        case 0x300100u: goto label_300100;
        case 0x300104u: goto label_300104;
        case 0x300108u: goto label_300108;
        case 0x30010cu: goto label_30010c;
        case 0x300110u: goto label_300110;
        case 0x300114u: goto label_300114;
        case 0x300118u: goto label_300118;
        case 0x30011cu: goto label_30011c;
        case 0x300120u: goto label_300120;
        case 0x300124u: goto label_300124;
        case 0x300128u: goto label_300128;
        case 0x30012cu: goto label_30012c;
        case 0x300130u: goto label_300130;
        case 0x300134u: goto label_300134;
        case 0x300138u: goto label_300138;
        case 0x30013cu: goto label_30013c;
        case 0x300140u: goto label_300140;
        case 0x300144u: goto label_300144;
        case 0x300148u: goto label_300148;
        case 0x30014cu: goto label_30014c;
        case 0x300150u: goto label_300150;
        case 0x300154u: goto label_300154;
        case 0x300158u: goto label_300158;
        case 0x30015cu: goto label_30015c;
        case 0x300160u: goto label_300160;
        case 0x300164u: goto label_300164;
        case 0x300168u: goto label_300168;
        case 0x30016cu: goto label_30016c;
        case 0x300170u: goto label_300170;
        case 0x300174u: goto label_300174;
        case 0x300178u: goto label_300178;
        case 0x30017cu: goto label_30017c;
        case 0x300180u: goto label_300180;
        case 0x300184u: goto label_300184;
        case 0x300188u: goto label_300188;
        case 0x30018cu: goto label_30018c;
        case 0x300190u: goto label_300190;
        default: break;
    }

    ctx->pc = 0x300080u;

label_300080:
    // 0x300080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_300084:
    // 0x300084: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x300084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_300088:
    // 0x300088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x300088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30008c:
    // 0x30008c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_300090:
    if (ctx->pc == 0x300090u) {
        ctx->pc = 0x300090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30008Cu;
        // 0x300090: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300094u;
        goto label_300094;
    }
    ctx->pc = 0x30008Cu;
    {
        const bool branch_taken_0x30008c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x300090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30008Cu;
        // 0x300090: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30008c) {
            ctx->pc = 0x3000A0u;
            goto label_3000a0;
        }
    }
    ctx->pc = 0x300094u;
label_300094:
    // 0x300094: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300098:
    // 0x300098: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30009c:
    if (ctx->pc == 0x30009Cu) {
        ctx->pc = 0x30009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300098u;
        // 0x30009c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3000A0u;
        goto label_3000a0;
    }
    ctx->pc = 0x300098u;
    {
        const bool branch_taken_0x300098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300098u;
        // 0x30009c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300098) {
            ctx->pc = 0x300184u;
            goto label_300184;
        }
    }
    ctx->pc = 0x3000A0u;
label_3000a0:
    // 0x3000a0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3000a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3000a4:
    // 0x3000a4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x3000a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_3000a8:
    // 0x3000a8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x3000a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_3000ac:
    // 0x3000ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3000acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3000b0:
    // 0x3000b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3000b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3000b4:
    // 0x3000b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3000b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3000b8:
    // 0x3000b8: 0xc0c5b7a  jal         func_316DE8
label_3000bc:
    if (ctx->pc == 0x3000BCu) {
        ctx->pc = 0x3000BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3000B8u;
        // 0x3000bc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3000C0u;
        goto label_3000c0;
    }
    ctx->pc = 0x3000B8u;
    SET_GPR_U32(ctx, 31, 0x3000C0u);
    ctx->pc = 0x3000BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000B8u;
    // 0x3000bc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3000B8u, 0x3000C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000C0u;
label_3000c0:
    // 0x3000c0: 0x8e07005c  lw          $a3, 0x5C($s0)
    ctx->pc = 0x3000c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3000c4:
    // 0x3000c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3000c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3000c8:
    // 0x3000c8: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x3000c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_3000cc:
    // 0x3000cc: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x3000ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_3000d0:
    // 0x3000d0: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x3000d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_3000d4:
    // 0x3000d4: 0xc0bf864  jal         func_2FE190
label_3000d8:
    if (ctx->pc == 0x3000D8u) {
        ctx->pc = 0x3000D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3000D4u;
        // 0x3000d8: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3000DCu;
        goto label_3000dc;
    }
    ctx->pc = 0x3000D4u;
    SET_GPR_U32(ctx, 31, 0x3000DCu);
    ctx->pc = 0x3000D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3000D4u;
    // 0x3000d8: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x3000D4u, 0x3000DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3000DCu;
label_3000dc:
    // 0x3000dc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3000dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3000e0:
    // 0x3000e0: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x3000e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_3000e4:
    // 0x3000e4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_3000e8:
    if (ctx->pc == 0x3000E8u) {
        ctx->pc = 0x3000E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3000E4u;
        // 0x3000e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3000ECu;
        goto label_3000ec;
    }
    ctx->pc = 0x3000E4u;
    {
        const bool branch_taken_0x3000e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3000E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3000E4u;
        // 0x3000e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3000e4) {
            ctx->pc = 0x300150u;
            goto label_300150;
        }
    }
    ctx->pc = 0x3000ECu;
label_3000ec:
    // 0x3000ec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3000ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3000f0:
    // 0x3000f0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x3000f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3000f4:
    // 0x3000f4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3000f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3000f8:
    // 0x3000f8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x3000f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3000fc:
    // 0x3000fc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3000fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_300100:
    // 0x300100: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x300100u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_300104:
    // 0x300104: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x300104u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_300108:
    // 0x300108: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x300108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30010c:
    // 0x30010c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30010cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_300110:
    // 0x300110: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x300110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_300114:
    // 0x300114: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_300118:
    if (ctx->pc == 0x300118u) {
        ctx->pc = 0x300118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300114u;
        // 0x300118: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30011Cu;
        goto label_30011c;
    }
    ctx->pc = 0x300114u;
    {
        const bool branch_taken_0x300114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300114) {
            ctx->pc = 0x300118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300114u;
            // 0x300118: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300130u;
            goto label_300130;
        }
    }
    ctx->pc = 0x30011Cu;
label_30011c:
    // 0x30011c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30011cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_300120:
    // 0x300120: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x300120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_300124:
    // 0x300124: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x300124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_300128:
    // 0x300128: 0x10000006  b           . + 4 + (0x6 << 2)
label_30012c:
    if (ctx->pc == 0x30012Cu) {
        ctx->pc = 0x30012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300128u;
        // 0x30012c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300130u;
        goto label_300130;
    }
    ctx->pc = 0x300128u;
    {
        const bool branch_taken_0x300128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300128u;
        // 0x30012c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300128) {
            ctx->pc = 0x300144u;
            goto label_300144;
        }
    }
    ctx->pc = 0x300130u;
label_300130:
    // 0x300130: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_300134:
    // 0x300134: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x300134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_300138:
    // 0x300138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30013c:
    // 0x30013c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30013cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_300140:
    // 0x300140: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x300140u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_300144:
    // 0x300144: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x300144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_300148:
    // 0x300148: 0x1000000e  b           . + 4 + (0xE << 2)
label_30014c:
    if (ctx->pc == 0x30014Cu) {
        ctx->pc = 0x30014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300148u;
        // 0x30014c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300150u;
        goto label_300150;
    }
    ctx->pc = 0x300148u;
    {
        const bool branch_taken_0x300148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300148u;
        // 0x30014c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300148) {
            ctx->pc = 0x300184u;
            goto label_300184;
        }
    }
    ctx->pc = 0x300150u;
label_300150:
    // 0x300150: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300154:
    // 0x300154: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x300154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300158:
    // 0x300158: 0x40f809  jalr        $v0
label_30015c:
    if (ctx->pc == 0x30015Cu) {
        ctx->pc = 0x30015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300158u;
        // 0x30015c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300160u;
        goto label_300160;
    }
    ctx->pc = 0x300158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300160u);
        ctx->pc = 0x30015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300158u;
        // 0x30015c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300158u, 0x300160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300160u;
label_300160:
    // 0x300160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300164:
    // 0x300164: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x300164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300168:
    // 0x300168: 0xc0ca318  jal         func_328C60
label_30016c:
    if (ctx->pc == 0x30016Cu) {
        ctx->pc = 0x30016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300168u;
        // 0x30016c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300170u;
        goto label_300170;
    }
    ctx->pc = 0x300168u;
    SET_GPR_U32(ctx, 31, 0x300170u);
    ctx->pc = 0x30016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300168u;
    // 0x30016c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300168u, 0x300170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300170u;
label_300170:
    // 0x300170: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300174:
    // 0x300174: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x300174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300178:
    // 0x300178: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30017c:
    // 0x30017c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30017cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300180:
    // 0x300180: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_300184:
    // 0x300184: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x300184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300188:
    // 0x300188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30018c:
    // 0x30018c: 0x3e00008  jr          $ra
label_300190:
    if (ctx->pc == 0x300190u) {
        ctx->pc = 0x300190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30018Cu;
        // 0x300190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300194u;
        goto label_fallthrough_0x30018c;
    }
    ctx->pc = 0x30018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30018Cu;
        // 0x300190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30018Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30018c:
    ctx->pc = 0x300194u;
}
