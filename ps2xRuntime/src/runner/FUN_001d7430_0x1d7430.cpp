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

// Function: FUN_001d7430
// Address: 0x1d7430 - 0x1d79c0
void FUN_001d7430_0x1d7430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d7430_0x1d7430");
#endif

    switch (ctx->pc) {
        case 0x1d74a0u: goto label_1d74a0;
        case 0x1d74b8u: goto label_1d74b8;
        case 0x1d74d8u: goto label_1d74d8;
        case 0x1d7508u: goto label_1d7508;
        case 0x1d7544u: goto label_1d7544;
        case 0x1d7560u: goto label_1d7560;
        case 0x1d75c0u: goto label_1d75c0;
        case 0x1d75d8u: goto label_1d75d8;
        case 0x1d75f8u: goto label_1d75f8;
        case 0x1d7610u: goto label_1d7610;
        case 0x1d7698u: goto label_1d7698;
        case 0x1d76b4u: goto label_1d76b4;
        case 0x1d7740u: goto label_1d7740;
        case 0x1d7758u: goto label_1d7758;
        case 0x1d7778u: goto label_1d7778;
        case 0x1d7790u: goto label_1d7790;
        case 0x1d7818u: goto label_1d7818;
        case 0x1d7834u: goto label_1d7834;
        case 0x1d78c8u: goto label_1d78c8;
        case 0x1d78e8u: goto label_1d78e8;
        case 0x1d7928u: goto label_1d7928;
        case 0x1d7944u: goto label_1d7944;
        case 0x1d796cu: goto label_1d796c;
        default: break;
    }

    ctx->pc = 0x1d7430u;

    // 0x1d7430: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1d7430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1d7434: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d7434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d7438: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1d7438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1d743c: 0x24a577f0  addiu       $a1, $a1, 0x77F0
    ctx->pc = 0x1d743cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30704));
    // 0x1d7440: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1d7440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1d7444: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1d7444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d7448: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d7448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d744c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1d744cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1d7450: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d7450u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7454: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1d7454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1d7458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d745c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1d745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1d7460: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1d7460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1d7464: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1d7464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1d7468: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1d7468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1d746c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d746cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d7470: 0x92e70045  lbu         $a3, 0x45($s7)
    ctx->pc = 0x1d7470u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 69)));
    // 0x1d7474: 0x92e20044  lbu         $v0, 0x44($s7)
    ctx->pc = 0x1d7474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1d7478: 0x92e80047  lbu         $t0, 0x47($s7)
    ctx->pc = 0x1d7478u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 71)));
    // 0x1d747c: 0x92e30046  lbu         $v1, 0x46($s7)
    ctx->pc = 0x1d747cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 70)));
    // 0x1d7480: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1d7480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1d7484: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d7484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7488: 0x27a70041  addiu       $a3, $sp, 0x41
    ctx->pc = 0x1d7488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x1d748c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1d748cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1d7490: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1d7490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1d7494: 0x27a80042  addiu       $t0, $sp, 0x42
    ctx->pc = 0x1d7494u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    // 0x1d7498: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D7498u;
    SET_GPR_U32(ctx, 31, 0x1D74A0u);
    ctx->pc = 0x1D749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7498u;
    // 0x1d749c: 0x307500ff  andi        $s5, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7498u, 0x1D74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74A0u;
label_1d74a0:
    // 0x1d74a0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d74a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d74a4: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D74A4u;
    {
        const bool branch_taken_0x1d74a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74A4u;
        // 0x1d74a8: 0xa3a00043  sb          $zero, 0x43($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 67), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d74a4) {
            ctx->pc = 0x1D74BCu;
            goto label_1d74bc;
        }
    }
    ctx->pc = 0x1D74ACu;
    // 0x1d74ac: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x1d74acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d74b0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D74B0u;
    SET_GPR_U32(ctx, 31, 0x1D74B8u);
    ctx->pc = 0x1D74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74B0u;
    // 0x1d74b4: 0x27a50043  addiu       $a1, $sp, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D74B0u, 0x1D74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74B8u;
label_1d74b8:
    // 0x1d74b8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d74b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d74bc:
    // 0x1d74bc: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1d74bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1d74c0: 0x2412ffe0  addiu       $s2, $zero, -0x20
    ctx->pc = 0x1d74c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1d74c4: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x1d74c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d74c8: 0x2414fc1f  addiu       $s4, $zero, -0x3E1
    ctx->pc = 0x1d74c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966303));
    // 0x1d74cc: 0x30510003  andi        $s1, $v0, 0x3
    ctx->pc = 0x1d74ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1d74d0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1D74D0u;
    SET_GPR_U32(ctx, 31, 0x1D74D8u);
    ctx->pc = 0x1D74D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D74D0u;
    // 0x1d74d4: 0x32b00003  andi        $s0, $s5, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1D74D0u, 0x1D74D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D74D8u;
label_1d74d8:
    // 0x1d74d8: 0x2413cfff  addiu       $s3, $zero, -0x3001
    ctx->pc = 0x1d74d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294955007));
    // 0x1d74dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1d74dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d74e0: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1d74e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1d74e4: 0x8ee40028  lw          $a0, 0x28($s7)
    ctx->pc = 0x1d74e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d74e8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1d74e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d74ec: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x1d74ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x1d74f0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d74f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d74f4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1d74f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1d74f8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1d74f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1d74fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d74fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d7500: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1D7500u;
    SET_GPR_U32(ctx, 31, 0x1D7508u);
    ctx->pc = 0x1D7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7500u;
    // 0x1d7504: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1D7500u, 0x1D7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7508u;
label_1d7508:
    // 0x1d7508: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1d7508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d750c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1d750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1d7510: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1d7510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d7514: 0x112a80  sll         $a1, $s1, 10
    ctx->pc = 0x1d7514u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 10));
    // 0x1d7518: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x1d7518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
    // 0x1d751c: 0x103300  sll         $a2, $s0, 12
    ctx->pc = 0x1d751cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 12));
    // 0x1d7520: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d7520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d7524: 0x8ee40028  lw          $a0, 0x28($s7)
    ctx->pc = 0x1d7524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d7528: 0x2402f3ff  addiu       $v0, $zero, -0xC01
    ctx->pc = 0x1d7528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964223));
    // 0x1d752c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d752cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d7530: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1d7530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1d7534: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x1d7534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x1d7538: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1d7538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1d753c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1D753Cu;
    SET_GPR_U32(ctx, 31, 0x1D7544u);
    ctx->pc = 0x1D7540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D753Cu;
    // 0x1d7540: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1D753Cu, 0x1D7544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7544u;
label_1d7544:
    // 0x1d7544: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d7544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7548: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1d7548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1d754c: 0x8ee4000c  lw          $a0, 0xC($s7)
    ctx->pc = 0x1d754cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d7550: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x1d7550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x1d7554: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d7554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d7558: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1D7558u;
    SET_GPR_U32(ctx, 31, 0x1D7560u);
    ctx->pc = 0x1D755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7558u;
    // 0x1d755c: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1D7558u, 0x1D7560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7560u;
label_1d7560:
    // 0x1d7560: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d7560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7564: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1d7564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1d7568: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1d7568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d756c: 0x2404f3ff  addiu       $a0, $zero, -0xC01
    ctx->pc = 0x1d756cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964223));
    // 0x1d7570: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x1d7570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
    // 0x1d7574: 0x108280  sll         $s0, $s0, 10
    ctx->pc = 0x1d7574u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 10));
    // 0x1d7578: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d7578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d757c: 0x118b00  sll         $s1, $s1, 12
    ctx->pc = 0x1d757cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 12));
    // 0x1d7580: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1d7580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1d7584: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x1d7584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1d7588: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x1d7588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x1d758c: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x1d758cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x1d7590: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x1d7590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x1d7594: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d7594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7598: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x1d7598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x1d759c: 0x16c0005d  bnez        $s6, . + 4 + (0x5D << 2)
    ctx->pc = 0x1D759Cu;
    {
        const bool branch_taken_0x1d759c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D759Cu;
        // 0x1d75a0: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d759c) {
            ctx->pc = 0x1D7714u;
            goto label_1d7714;
        }
    }
    ctx->pc = 0x1D75A4u;
    // 0x1d75a4: 0x92e20044  lbu         $v0, 0x44($s7)
    ctx->pc = 0x1d75a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1d75a8: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1d75a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d75ac: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D75ACu;
    {
        const bool branch_taken_0x1d75ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75ACu;
        // 0x1d75b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75ac) {
            ctx->pc = 0x1D7670u;
            goto label_1d7670;
        }
    }
    ctx->pc = 0x1D75B4u;
    // 0x1d75b4: 0x3c13fffe  lui         $s3, 0xFFFE
    ctx->pc = 0x1d75b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65534 << 16));
    // 0x1d75b8: 0x26f40010  addiu       $s4, $s7, 0x10
    ctx->pc = 0x1d75b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x1d75bc: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x1d75bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_1d75c0:
    // 0x1d75c0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1d75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1d75c4: 0x8ee5000c  lw          $a1, 0xC($s7)
    ctx->pc = 0x1d75c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d75c8: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x1d75c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d75cc: 0x8ee60028  lw          $a2, 0x28($s7)
    ctx->pc = 0x1d75ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d75d0: 0xc0751f2  jal         func_1D47C8
    ctx->pc = 0x1D75D0u;
    SET_GPR_U32(ctx, 31, 0x1D75D8u);
    ctx->pc = 0x1D75D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D75D0u;
    // 0x1d75d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47C8u, 0x1D75D0u, 0x1D75D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D75D8u;
label_1d75d8:
    // 0x1d75d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d75d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d75dc: 0x16c0004d  bnez        $s6, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D75DCu;
    {
        const bool branch_taken_0x1d75dc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75DCu;
        // 0x1d75e0: 0x93a20042  lbu         $v0, 0x42($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75dc) {
            ctx->pc = 0x1D7714u;
            goto label_1d7714;
        }
    }
    ctx->pc = 0x1D75E4u;
    // 0x1d75e4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D75E4u;
    {
        const bool branch_taken_0x1d75e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75E4u;
        // 0x1d75e8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75e4) {
            ctx->pc = 0x1D7614u;
            goto label_1d7614;
        }
    }
    ctx->pc = 0x1D75ECu;
    // 0x1d75ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d75ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d75f0: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1D75F0u;
    SET_GPR_U32(ctx, 31, 0x1D75F8u);
    ctx->pc = 0x1D75F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D75F0u;
    // 0x1d75f4: 0x8ee5000c  lw          $a1, 0xC($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1D75F0u, 0x1D75F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D75F8u;
label_1d75f8:
    // 0x1d75f8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d75f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d75fc: 0x16c00045  bnez        $s6, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D75FCu;
    {
        const bool branch_taken_0x1d75fc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75FCu;
        // 0x1d7600: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75fc) {
            ctx->pc = 0x1D7714u;
            goto label_1d7714;
        }
    }
    ctx->pc = 0x1D7604u;
    // 0x1d7604: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d7604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d7608: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1D7608u;
    SET_GPR_U32(ctx, 31, 0x1D7610u);
    ctx->pc = 0x1D760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7608u;
    // 0x1d760c: 0x8ee50028  lw          $a1, 0x28($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1D7608u, 0x1D7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7610u;
label_1d7610:
    // 0x1d7610: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d7610u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7614:
    // 0x1d7614: 0x16c0003f  bnez        $s6, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D7614u;
    {
        const bool branch_taken_0x1d7614 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7614u;
        // 0x1d7618: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7614) {
            ctx->pc = 0x1D7714u;
            goto label_1d7714;
        }
    }
    ctx->pc = 0x1D761Cu;
    // 0x1d761c: 0x96290000  lhu         $t1, 0x0($s1)
    ctx->pc = 0x1d761cu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d7620: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1d7620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1d7624: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1d7624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d7628: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x1d7628u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d762c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1d762cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1d7630: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1d7630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d7634: 0x27c50001  addiu       $a1, $fp, 0x1
    ctx->pc = 0x1d7634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1d7638: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d7638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d763c: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x1d763cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d7640: 0x92e60044  lbu         $a2, 0x44($s7)
    ctx->pc = 0x1d7640u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1d7644: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x1d7644u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1d7648: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x1d7648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x1d764c: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x1d764cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d7650: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d7650u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d7654: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1d7654u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1d7658: 0xa4890020  sh          $t1, 0x20($a0)
    ctx->pc = 0x1d7658u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d765c: 0x246302b  sltu        $a2, $s2, $a2
    ctx->pc = 0x1d765cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d7660: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1d7660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d7664: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x1d7664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x1d7668: 0x14c0ffd5  bnez        $a2, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D7668u;
    {
        const bool branch_taken_0x1d7668 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7668u;
        // 0x1d766c: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7668) {
            ctx->pc = 0x1D75C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d75c0;
        }
    }
    ctx->pc = 0x1D7670u;
label_1d7670:
    // 0x1d7670: 0x16c00029  bnez        $s6, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D7670u;
    {
        const bool branch_taken_0x1d7670 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7670u;
        // 0x1d7674: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7670) {
            ctx->pc = 0x1D7718u;
            goto label_1d7718;
        }
    }
    ctx->pc = 0x1D7678u;
    // 0x1d7678: 0x92e20045  lbu         $v0, 0x45($s7)
    ctx->pc = 0x1d7678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 69)));
    // 0x1d767c: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1d767cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d7680: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D7680u;
    {
        const bool branch_taken_0x1d7680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7680u;
        // 0x1d7684: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7680) {
            ctx->pc = 0x1D7714u;
            goto label_1d7714;
        }
    }
    ctx->pc = 0x1D7688u;
    // 0x1d7688: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1d7688u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1d768c: 0x26f4001c  addiu       $s4, $s7, 0x1C
    ctx->pc = 0x1d768cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 28));
    // 0x1d7690: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d7690u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d7694: 0x0  nop
    ctx->pc = 0x1d7694u;
    // NOP
label_1d7698:
    // 0x1d7698: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1d7698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1d769c: 0x8ee60028  lw          $a2, 0x28($s7)
    ctx->pc = 0x1d769cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d76a0: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x1d76a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d76a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d76a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d76a8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d76a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d76ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D76ACu;
    SET_GPR_U32(ctx, 31, 0x1D76B4u);
    ctx->pc = 0x1D76B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D76ACu;
    // 0x1d76b0: 0x26a54768  addiu       $a1, $s5, 0x4768 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D76ACu, 0x1D76B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D76B4u;
label_1d76b4:
    // 0x1d76b4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d76b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d76b8: 0x16c00016  bnez        $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D76B8u;
    {
        const bool branch_taken_0x1d76b8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D76BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76B8u;
        // 0x1d76bc: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d76b8) {
            ctx->pc = 0x1D7714u;
            goto label_1d7714;
        }
    }
    ctx->pc = 0x1D76C0u;
    // 0x1d76c0: 0x96290000  lhu         $t1, 0x0($s1)
    ctx->pc = 0x1d76c0u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d76c4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1d76c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1d76c8: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1d76c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d76cc: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x1d76ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d76d0: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1d76d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1d76d4: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1d76d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d76d8: 0x27c50001  addiu       $a1, $fp, 0x1
    ctx->pc = 0x1d76d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1d76dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d76e0: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x1d76e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d76e4: 0x92e60045  lbu         $a2, 0x45($s7)
    ctx->pc = 0x1d76e4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 69)));
    // 0x1d76e8: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x1d76e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1d76ec: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x1d76ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x1d76f0: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x1d76f0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d76f4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d76f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d76f8: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1d76f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1d76fc: 0xa4890020  sh          $t1, 0x20($a0)
    ctx->pc = 0x1d76fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d7700: 0x246302b  sltu        $a2, $s2, $a2
    ctx->pc = 0x1d7700u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d7704: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1d7704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d7708: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x1d7708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x1d770c: 0x14c0ffe2  bnez        $a2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D770Cu;
    {
        const bool branch_taken_0x1d770c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D770Cu;
        // 0x1d7710: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d770c) {
            ctx->pc = 0x1D7698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7698;
        }
    }
    ctx->pc = 0x1D7714u;
label_1d7714:
    // 0x1d7714: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d7714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1d7718:
    // 0x1d7718: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d7718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d771c: 0x16c0009b  bnez        $s6, . + 4 + (0x9B << 2)
    ctx->pc = 0x1D771Cu;
    {
        const bool branch_taken_0x1d771c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D771Cu;
        // 0x1d7720: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d771c) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7724u;
    // 0x1d7724: 0x92e20046  lbu         $v0, 0x46($s7)
    ctx->pc = 0x1d7724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 70)));
    // 0x1d7728: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1d7728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d772c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D772Cu;
    {
        const bool branch_taken_0x1d772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D772Cu;
        // 0x1d7730: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d772c) {
            ctx->pc = 0x1D77F0u;
            goto label_1d77f0;
        }
    }
    ctx->pc = 0x1D7734u;
    // 0x1d7734: 0x3c13fffe  lui         $s3, 0xFFFE
    ctx->pc = 0x1d7734u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65534 << 16));
    // 0x1d7738: 0x26f4002c  addiu       $s4, $s7, 0x2C
    ctx->pc = 0x1d7738u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 44));
    // 0x1d773c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x1d773cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_1d7740:
    // 0x1d7740: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1d7740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1d7744: 0x8ee50028  lw          $a1, 0x28($s7)
    ctx->pc = 0x1d7744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d7748: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x1d7748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d774c: 0x8ee6000c  lw          $a2, 0xC($s7)
    ctx->pc = 0x1d774cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d7750: 0xc0751f2  jal         func_1D47C8
    ctx->pc = 0x1D7750u;
    SET_GPR_U32(ctx, 31, 0x1D7758u);
    ctx->pc = 0x1D7754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7750u;
    // 0x1d7754: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47C8u, 0x1D7750u, 0x1D7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7758u;
label_1d7758:
    // 0x1d7758: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d7758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d775c: 0x16c0008b  bnez        $s6, . + 4 + (0x8B << 2)
    ctx->pc = 0x1D775Cu;
    {
        const bool branch_taken_0x1d775c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D775Cu;
        // 0x1d7760: 0x93a20042  lbu         $v0, 0x42($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d775c) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7764u;
    // 0x1d7764: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D7764u;
    {
        const bool branch_taken_0x1d7764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7764u;
        // 0x1d7768: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7764) {
            ctx->pc = 0x1D7794u;
            goto label_1d7794;
        }
    }
    ctx->pc = 0x1D776Cu;
    // 0x1d776c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d776cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d7770: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1D7770u;
    SET_GPR_U32(ctx, 31, 0x1D7778u);
    ctx->pc = 0x1D7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7770u;
    // 0x1d7774: 0x8ee5000c  lw          $a1, 0xC($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1D7770u, 0x1D7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7778u;
label_1d7778:
    // 0x1d7778: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d7778u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d777c: 0x16c00083  bnez        $s6, . + 4 + (0x83 << 2)
    ctx->pc = 0x1D777Cu;
    {
        const bool branch_taken_0x1d777c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D777Cu;
        // 0x1d7780: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d777c) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7784u;
    // 0x1d7784: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d7784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d7788: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1D7788u;
    SET_GPR_U32(ctx, 31, 0x1D7790u);
    ctx->pc = 0x1D778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7788u;
    // 0x1d778c: 0x8ee50028  lw          $a1, 0x28($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1D7788u, 0x1D7790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7790u;
label_1d7790:
    // 0x1d7790: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d7790u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7794:
    // 0x1d7794: 0x16c0007d  bnez        $s6, . + 4 + (0x7D << 2)
    ctx->pc = 0x1D7794u;
    {
        const bool branch_taken_0x1d7794 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7794u;
        // 0x1d7798: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7794) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D779Cu;
    // 0x1d779c: 0x96290000  lhu         $t1, 0x0($s1)
    ctx->pc = 0x1d779cu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d77a0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1d77a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1d77a4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1d77a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d77a8: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x1d77a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d77ac: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1d77acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1d77b0: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1d77b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d77b4: 0x27c50001  addiu       $a1, $fp, 0x1
    ctx->pc = 0x1d77b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1d77b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d77b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d77bc: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x1d77bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d77c0: 0x92e60046  lbu         $a2, 0x46($s7)
    ctx->pc = 0x1d77c0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 70)));
    // 0x1d77c4: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x1d77c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1d77c8: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x1d77c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x1d77cc: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x1d77ccu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d77d0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d77d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d77d4: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1d77d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1d77d8: 0xa4890020  sh          $t1, 0x20($a0)
    ctx->pc = 0x1d77d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d77dc: 0x246302b  sltu        $a2, $s2, $a2
    ctx->pc = 0x1d77dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d77e0: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1d77e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d77e4: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x1d77e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x1d77e8: 0x14c0ffd5  bnez        $a2, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D77E8u;
    {
        const bool branch_taken_0x1d77e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D77ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77E8u;
        // 0x1d77ec: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77e8) {
            ctx->pc = 0x1D7740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7740;
        }
    }
    ctx->pc = 0x1D77F0u;
label_1d77f0:
    // 0x1d77f0: 0x16c00067  bnez        $s6, . + 4 + (0x67 << 2)
    ctx->pc = 0x1D77F0u;
    {
        const bool branch_taken_0x1d77f0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D77F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77F0u;
        // 0x1d77f4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77f0) {
            ctx->pc = 0x1D7990u;
            goto label_1d7990;
        }
    }
    ctx->pc = 0x1D77F8u;
    // 0x1d77f8: 0x92e20047  lbu         $v0, 0x47($s7)
    ctx->pc = 0x1d77f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 71)));
    // 0x1d77fc: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1d77fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d7800: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D7800u;
    {
        const bool branch_taken_0x1d7800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7800u;
        // 0x1d7804: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7800) {
            ctx->pc = 0x1D7894u;
            goto label_1d7894;
        }
    }
    ctx->pc = 0x1D7808u;
    // 0x1d7808: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1d7808u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1d780c: 0x26f40038  addiu       $s4, $s7, 0x38
    ctx->pc = 0x1d780cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 56));
    // 0x1d7810: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d7810u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d7814: 0x0  nop
    ctx->pc = 0x1d7814u;
    // NOP
label_1d7818:
    // 0x1d7818: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1d7818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1d781c: 0x8ee6000c  lw          $a2, 0xC($s7)
    ctx->pc = 0x1d781cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d7820: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x1d7820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d7824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7828: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d7828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d782c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D782Cu;
    SET_GPR_U32(ctx, 31, 0x1D7834u);
    ctx->pc = 0x1D7830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D782Cu;
    // 0x1d7830: 0x26a54768  addiu       $a1, $s5, 0x4768 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D782Cu, 0x1D7834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7834u;
label_1d7834:
    // 0x1d7834: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d7834u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7838: 0x16c00054  bnez        $s6, . + 4 + (0x54 << 2)
    ctx->pc = 0x1D7838u;
    {
        const bool branch_taken_0x1d7838 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7838u;
        // 0x1d783c: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7838) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7840u;
    // 0x1d7840: 0x96290000  lhu         $t1, 0x0($s1)
    ctx->pc = 0x1d7840u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d7844: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1d7844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1d7848: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1d7848u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d784c: 0xa4690000  sh          $t1, 0x0($v1)
    ctx->pc = 0x1d784cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d7850: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1d7850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1d7854: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1d7854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d7858: 0x27c50001  addiu       $a1, $fp, 0x1
    ctx->pc = 0x1d7858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1d785c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d785cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d7860: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x1d7860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d7864: 0x92e60047  lbu         $a2, 0x47($s7)
    ctx->pc = 0x1d7864u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 71)));
    // 0x1d7868: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x1d7868u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1d786c: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x1d786cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x1d7870: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x1d7870u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d7874: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d7874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d7878: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x1d7878u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1d787c: 0xa4890020  sh          $t1, 0x20($a0)
    ctx->pc = 0x1d787cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d7880: 0x246302b  sltu        $a2, $s2, $a2
    ctx->pc = 0x1d7880u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d7884: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1d7884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d7888: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x1d7888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x1d788c: 0x14c0ffe2  bnez        $a2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D788Cu;
    {
        const bool branch_taken_0x1d788c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D788Cu;
        // 0x1d7890: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d788c) {
            ctx->pc = 0x1D7818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7818;
        }
    }
    ctx->pc = 0x1D7894u;
label_1d7894:
    // 0x1d7894: 0x16c0003e  bnez        $s6, . + 4 + (0x3E << 2)
    ctx->pc = 0x1D7894u;
    {
        const bool branch_taken_0x1d7894 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7894u;
        // 0x1d7898: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7894) {
            ctx->pc = 0x1D7990u;
            goto label_1d7990;
        }
    }
    ctx->pc = 0x1D789Cu;
    // 0x1d789c: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1d789cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d78a0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d78a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d78a4: 0x14500011  bne         $v0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D78A4u;
    {
        const bool branch_taken_0x1d78a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78A4u;
        // 0x1d78a8: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78a4) {
            ctx->pc = 0x1D78ECu;
            goto label_1d78ec;
        }
    }
    ctx->pc = 0x1D78ACu;
    // 0x1d78ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d78acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d78b0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1d78b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1d78b4: 0x8ee5000c  lw          $a1, 0xC($s7)
    ctx->pc = 0x1d78b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x1d78b8: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1d78b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d78bc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1d78bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d78c0: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1D78C0u;
    SET_GPR_U32(ctx, 31, 0x1D78C8u);
    ctx->pc = 0x1D78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D78C0u;
    // 0x1d78c4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1D78C0u, 0x1D78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D78C8u;
label_1d78c8:
    // 0x1d78c8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d78c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d78cc: 0x16c00030  bnez        $s6, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D78CCu;
    {
        const bool branch_taken_0x1d78cc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78CCu;
        // 0x1d78d0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78cc) {
            ctx->pc = 0x1D7990u;
            goto label_1d7990;
        }
    }
    ctx->pc = 0x1D78D4u;
    // 0x1d78d4: 0x8ee50028  lw          $a1, 0x28($s7)
    ctx->pc = 0x1d78d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d78d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d78d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d78dc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1d78dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d78e0: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1D78E0u;
    SET_GPR_U32(ctx, 31, 0x1D78E8u);
    ctx->pc = 0x1D78E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D78E0u;
    // 0x1d78e4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1D78E0u, 0x1D78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D78E8u;
label_1d78e8:
    // 0x1d78e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d78e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d78ec:
    // 0x1d78ec: 0x16c00028  bnez        $s6, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D78ECu;
    {
        const bool branch_taken_0x1d78ec = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78ECu;
        // 0x1d78f0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78ec) {
            ctx->pc = 0x1D7990u;
            goto label_1d7990;
        }
    }
    ctx->pc = 0x1D78F4u;
    // 0x1d78f4: 0x92e30044  lbu         $v1, 0x44($s7)
    ctx->pc = 0x1d78f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1d78f8: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D78F8u;
    {
        const bool branch_taken_0x1d78f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78F8u;
        // 0x1d78fc: 0x93a20043  lbu         $v0, 0x43($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 67)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78f8) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7900u;
    // 0x1d7900: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D7900u;
    {
        const bool branch_taken_0x1d7900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7900u;
        // 0x1d7904: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7900) {
            ctx->pc = 0x1D7990u;
            goto label_1d7990;
        }
    }
    ctx->pc = 0x1D7908u;
    // 0x1d7908: 0x93a20041  lbu         $v0, 0x41($sp)
    ctx->pc = 0x1d7908u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x1d790c: 0x14500020  bne         $v0, $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D790Cu;
    {
        const bool branch_taken_0x1d790c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D7910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D790Cu;
        // 0x1d7910: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d790c) {
            ctx->pc = 0x1D7990u;
            goto label_1d7990;
        }
    }
    ctx->pc = 0x1D7914u;
    // 0x1d7914: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x1d7914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d7918: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7918u;
    {
        const bool branch_taken_0x1d7918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7918u;
        // 0x1d791c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7918) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7920u;
    // 0x1d7920: 0x26f10010  addiu       $s1, $s7, 0x10
    ctx->pc = 0x1d7920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x1d7924: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1d7924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1d7928:
    // 0x1d7928: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x1d7928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1d792c: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x1d792cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d7930: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x1d7930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1d7934: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7938: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x1d7938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1d793c: 0xc06835e  jal         func_1A0D78
    ctx->pc = 0x1D793Cu;
    SET_GPR_U32(ctx, 31, 0x1D7944u);
    ctx->pc = 0x1D7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D793Cu;
    // 0x1d7940: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D78u, 0x1D793Cu, 0x1D7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7944u;
label_1d7944:
    // 0x1d7944: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d7944u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7948: 0x16c00010  bnez        $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D7948u;
    {
        const bool branch_taken_0x1d7948 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7948u;
        // 0x1d794c: 0x93a20044  lbu         $v0, 0x44($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7948) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7950u;
    // 0x1d7950: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7950u;
    {
        const bool branch_taken_0x1d7950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7950u;
        // 0x1d7954: 0x8fa60048  lw          $a2, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7950) {
            ctx->pc = 0x1D7970u;
            goto label_1d7970;
        }
    }
    ctx->pc = 0x1D7958u;
    // 0x1d7958: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d795c: 0x8ee50028  lw          $a1, 0x28($s7)
    ctx->pc = 0x1d795cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d7960: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x1d7960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1d7964: 0xc079e92  jal         func_1E7A48
    ctx->pc = 0x1D7964u;
    SET_GPR_U32(ctx, 31, 0x1D796Cu);
    ctx->pc = 0x1D7968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7964u;
    // 0x1d7968: 0x8fa80050  lw          $t0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A48u, 0x1D7964u, 0x1D796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D796Cu;
label_1d796c:
    // 0x1d796c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d796cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7970:
    // 0x1d7970: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7970u;
    {
        const bool branch_taken_0x1d7970 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7970u;
        // 0x1d7974: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7970) {
            ctx->pc = 0x1D798Cu;
            goto label_1d798c;
        }
    }
    ctx->pc = 0x1D7978u;
    // 0x1d7978: 0x92e20044  lbu         $v0, 0x44($s7)
    ctx->pc = 0x1d7978u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x1d797c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1d797cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d7980: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1d7980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d7984: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D7984u;
    {
        const bool branch_taken_0x1d7984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7984u;
        // 0x1d7988: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7984) {
            ctx->pc = 0x1D7928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7928;
        }
    }
    ctx->pc = 0x1D798Cu;
label_1d798c:
    // 0x1d798c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1d798cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1d7990:
    // 0x1d7990: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1d7990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d7994: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1d7994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d7998: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1d7998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d799c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1d799cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d79a0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1d79a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d79a4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1d79a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d79a8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1d79a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d79ac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d79acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d79b0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1d79b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d79b4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d79b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d79b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D79B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D79B8u;
        // 0x1d79bc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D79B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D79C0u;
}
