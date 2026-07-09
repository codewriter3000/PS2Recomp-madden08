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

// Function: sub_004DB460
// Address: 0x4db460 - 0x4dbd18
void sub_004DB460_0x4db460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DB460_0x4db460");
#endif

    switch (ctx->pc) {
        case 0x4db488u: goto label_4db488;
        case 0x4db490u: goto label_4db490;
        case 0x4db49cu: goto label_4db49c;
        case 0x4db4bcu: goto label_4db4bc;
        case 0x4db5acu: goto label_4db5ac;
        case 0x4db5e0u: goto label_4db5e0;
        case 0x4db5ecu: goto label_4db5ec;
        case 0x4db600u: goto label_4db600;
        case 0x4db610u: goto label_4db610;
        case 0x4db61cu: goto label_4db61c;
        case 0x4db634u: goto label_4db634;
        case 0x4db644u: goto label_4db644;
        case 0x4db654u: goto label_4db654;
        case 0x4db660u: goto label_4db660;
        case 0x4db668u: goto label_4db668;
        case 0x4db680u: goto label_4db680;
        case 0x4db6b0u: goto label_4db6b0;
        case 0x4db6ccu: goto label_4db6cc;
        case 0x4db70cu: goto label_4db70c;
        case 0x4db730u: goto label_4db730;
        case 0x4db750u: goto label_4db750;
        case 0x4db764u: goto label_4db764;
        case 0x4db770u: goto label_4db770;
        case 0x4db784u: goto label_4db784;
        case 0x4db7b0u: goto label_4db7b0;
        case 0x4db7ccu: goto label_4db7cc;
        case 0x4db7dcu: goto label_4db7dc;
        case 0x4db7f8u: goto label_4db7f8;
        case 0x4db878u: goto label_4db878;
        case 0x4db880u: goto label_4db880;
        case 0x4db8ecu: goto label_4db8ec;
        case 0x4db924u: goto label_4db924;
        case 0x4db984u: goto label_4db984;
        case 0x4db9a0u: goto label_4db9a0;
        case 0x4db9dcu: goto label_4db9dc;
        case 0x4dba3cu: goto label_4dba3c;
        case 0x4dba64u: goto label_4dba64;
        case 0x4dba78u: goto label_4dba78;
        case 0x4dbaa4u: goto label_4dbaa4;
        case 0x4dbadcu: goto label_4dbadc;
        case 0x4dbb08u: goto label_4dbb08;
        case 0x4dbb28u: goto label_4dbb28;
        case 0x4dbb60u: goto label_4dbb60;
        case 0x4dbb70u: goto label_4dbb70;
        case 0x4dbb80u: goto label_4dbb80;
        case 0x4dbbc4u: goto label_4dbbc4;
        case 0x4dbbe8u: goto label_4dbbe8;
        case 0x4dbc0cu: goto label_4dbc0c;
        case 0x4dbc60u: goto label_4dbc60;
        case 0x4dbc74u: goto label_4dbc74;
        case 0x4dbc98u: goto label_4dbc98;
        case 0x4dbcd4u: goto label_4dbcd4;
        default: break;
    }

    ctx->pc = 0x4db460u;

label_4db460:
    // 0x4db460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4db460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4db464: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4db464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4db468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4db468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4db46c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4db46cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db470: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4db470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4db474: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4db474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db478: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4db478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4db47c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4db47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4db480: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4DB480u;
    SET_GPR_U32(ctx, 31, 0x4DB488u);
    ctx->pc = 0x4DB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB480u;
    // 0x4db484: 0x24130054  addiu       $s3, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4DB480u, 0x4DB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB488u;
label_4db488:
    // 0x4db488: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4db488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db48c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x4db48cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_4db490:
    // 0x4db490: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x4db490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x4db494: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DB494u;
    SET_GPR_U32(ctx, 31, 0x4DB49Cu);
    ctx->pc = 0x4DB498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB494u;
    // 0x4db498: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DB494u, 0x4DB49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB49Cu;
label_4db49c:
    // 0x4db49c: 0x10520007  beq         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DB49Cu;
    {
        const bool branch_taken_0x4db49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4DB4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB49Cu;
        // 0x4db4a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db49c) {
            ctx->pc = 0x4DB4BCu;
            goto label_4db4bc;
        }
    }
    ctx->pc = 0x4DB4A4u;
    // 0x4db4a4: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4db4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4db4a8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4db4a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4db4ac: 0x14530003  bne         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DB4ACu;
    {
        const bool branch_taken_0x4db4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4DB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB4ACu;
        // 0x4db4b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db4ac) {
            ctx->pc = 0x4DB4BCu;
            goto label_4db4bc;
        }
    }
    ctx->pc = 0x4DB4B4u;
    // 0x4db4b4: 0xc136f46  jal         func_4DBD18
    ctx->pc = 0x4DB4B4u;
    SET_GPR_U32(ctx, 31, 0x4DB4BCu);
    ctx->pc = 0x4DBD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DBD18u, 0x4DB4B4u, 0x4DB4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB4BCu;
label_4db4bc:
    // 0x4db4bc: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4db4bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4db4c0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x4DB4C0u;
    {
        const bool branch_taken_0x4db4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB4C0u;
        // 0x4db4c4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db4c0) {
            ctx->pc = 0x4DB490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4db490;
        }
    }
    ctx->pc = 0x4DB4C8u;
    // 0x4db4c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4db4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4db4cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4db4ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4db4d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4db4d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4db4d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4db4d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4db4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4db4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4db4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB4DCu;
        // 0x4db4e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB4E4u;
    // 0x4db4e4: 0x0  nop
    ctx->pc = 0x4db4e4u;
    // NOP
    // 0x4db4e8: 0x8c8501d0  lw          $a1, 0x1D0($a0)
    ctx->pc = 0x4db4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
    // 0x4db4ec: 0x24860150  addiu       $a2, $a0, 0x150
    ctx->pc = 0x4db4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4db4f0: 0x8c8301c8  lw          $v1, 0x1C8($a0)
    ctx->pc = 0x4db4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x4db4f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4db4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4db4f8: 0xac850150  sw          $a1, 0x150($a0)
    ctx->pc = 0x4db4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 336), GPR_U32(ctx, 5));
    // 0x4db4fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4db4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db500: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x4db500u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x4db504: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x4db504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x4db508: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x4db508u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x4db50c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4db50cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4db510: 0xc4800218  lwc1        $f0, 0x218($a0)
    ctx->pc = 0x4db510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db514: 0xa0c70034  sb          $a3, 0x34($a2)
    ctx->pc = 0x4db514u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 52), (uint8_t)GPR_U32(ctx, 7));
    // 0x4db518: 0xe4c00014  swc1        $f0, 0x14($a2)
    ctx->pc = 0x4db518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 20), bits); }
    // 0x4db51c: 0xa4c00030  sh          $zero, 0x30($a2)
    ctx->pc = 0x4db51cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x4db520: 0xacc0002c  sw          $zero, 0x2C($a2)
    ctx->pc = 0x4db520u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 0));
    // 0x4db524: 0xa4c00032  sh          $zero, 0x32($a2)
    ctx->pc = 0x4db524u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x4db528: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4db528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4db52c: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x4db52cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4db530: 0x30640007  andi        $a0, $v1, 0x7
    ctx->pc = 0x4db530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x4db534: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4db534u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db538: 0x0  nop
    ctx->pc = 0x4db538u;
    // NOP
    // 0x4db53c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4db53cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4db540: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x4db540u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x4db544: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4db544u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4db548: 0x0  nop
    ctx->pc = 0x4db548u;
    // NOP
    // 0x4db54c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4db54cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4db550: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4db550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4db554: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4db554u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4db558: 0x3e00008  jr          $ra
    ctx->pc = 0x4DB558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB558u;
        // 0x4db55c: 0xe4c10018  swc1        $f1, 0x18($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DB558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DB560u;
    // 0x4db560: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4db560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4db564: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4db564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4db568: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4db568u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db56c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4db56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4db570: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x4db570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x4db574: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x4db574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4db578: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x4db578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x4db57c: 0x265401b0  addiu       $s4, $s2, 0x1B0
    ctx->pc = 0x4db57cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4db580: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x4db580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x4db584: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4db584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db588: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4db588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4db58c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4db58cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db590: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x4db590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x4db594: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4db594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4db598: 0xe7b70118  swc1        $f23, 0x118($sp)
    ctx->pc = 0x4db598u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x4db59c: 0xe7b60110  swc1        $f22, 0x110($sp)
    ctx->pc = 0x4db59cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4db5a0: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x4db5a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x4db5a4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DB5A4u;
    SET_GPR_U32(ctx, 31, 0x4DB5ACu);
    ctx->pc = 0x4DB5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB5A4u;
    // 0x4db5a8: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DB5A4u, 0x4DB5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB5ACu;
label_4db5ac:
    // 0x4db5ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4db5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4db5b0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4db5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4db5b4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4db5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4db5b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4db5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4db5bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4db5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4db5c0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4db5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4db5c4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4db5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4db5c8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4db5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4db5cc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4db5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4db5d0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4db5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db5d4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4db5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db5d8: 0xc16ce12  jal         func_5B3848
    ctx->pc = 0x4DB5D8u;
    SET_GPR_U32(ctx, 31, 0x4DB5E0u);
    ctx->pc = 0x5B3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3848u, 0x4DB5D8u, 0x4DB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB5E0u;
label_4db5e0:
    // 0x4db5e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4db5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db5e4: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4DB5E4u;
    SET_GPR_U32(ctx, 31, 0x4DB5ECu);
    ctx->pc = 0x4DB5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB5E4u;
    // 0x4db5e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4DB5E4u, 0x4DB5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB5ECu;
label_4db5ec:
    // 0x4db5ec: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x4db5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x4db5f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4db5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db5f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4db5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4db5f8: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4DB5F8u;
    SET_GPR_U32(ctx, 31, 0x4DB600u);
    ctx->pc = 0x4DB5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB5F8u;
    // 0x4db5fc: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4DB5F8u, 0x4DB600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB600u;
label_4db600:
    // 0x4db600: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x4DB600u;
    {
        const bool branch_taken_0x4db600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db600) {
            ctx->pc = 0x4DB604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB600u;
            // 0x4db604: 0x92220030  lbu         $v0, 0x30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB6D8u;
            goto label_4db6d8;
        }
    }
    ctx->pc = 0x4DB608u;
    // 0x4db608: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DB608u;
    SET_GPR_U32(ctx, 31, 0x4DB610u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DB608u, 0x4DB610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB610u;
label_4db610:
    // 0x4db610: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4db610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db614: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DB614u;
    SET_GPR_U32(ctx, 31, 0x4DB61Cu);
    ctx->pc = 0x4DB618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB614u;
    // 0x4db618: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DB614u, 0x4DB61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB61Cu;
label_4db61c:
    // 0x4db61c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4db61cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db620: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4db620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4db624: 0x5662002c  bnel        $s3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4DB624u;
    {
        const bool branch_taken_0x4db624 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4db624) {
            ctx->pc = 0x4DB628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB624u;
            // 0x4db628: 0x92220030  lbu         $v0, 0x30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB6D8u;
            goto label_4db6d8;
        }
    }
    ctx->pc = 0x4DB62Cu;
    // 0x4db62c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DB62Cu;
    SET_GPR_U32(ctx, 31, 0x4DB634u);
    ctx->pc = 0x4DB630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB62Cu;
    // 0x4db630: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DB62Cu, 0x4DB634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB634u;
label_4db634:
    // 0x4db634: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB634u;
    {
        const bool branch_taken_0x4db634 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4db634) {
            ctx->pc = 0x4DB64Cu;
            goto label_4db64c;
        }
    }
    ctx->pc = 0x4DB63Cu;
    // 0x4db63c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4DB63Cu;
    SET_GPR_U32(ctx, 31, 0x4DB644u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4DB63Cu, 0x4DB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB644u;
label_4db644:
    // 0x4db644: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4DB644u;
    {
        const bool branch_taken_0x4db644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4db644) {
            ctx->pc = 0x4DB648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB644u;
            // 0x4db648: 0x92220030  lbu         $v0, 0x30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB6D8u;
            goto label_4db6d8;
        }
    }
    ctx->pc = 0x4DB64Cu;
label_4db64c:
    // 0x4db64c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DB64Cu;
    SET_GPR_U32(ctx, 31, 0x4DB654u);
    ctx->pc = 0x4DB650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB64Cu;
    // 0x4db650: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DB64Cu, 0x4DB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB654u;
label_4db654:
    // 0x4db654: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4db654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db658: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DB658u;
    SET_GPR_U32(ctx, 31, 0x4DB660u);
    ctx->pc = 0x4DB65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB658u;
    // 0x4db65c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DB658u, 0x4DB660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB660u;
label_4db660:
    // 0x4db660: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4DB660u;
    SET_GPR_U32(ctx, 31, 0x4DB668u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4DB660u, 0x4DB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB668u;
label_4db668:
    // 0x4db668: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DB668u;
    {
        const bool branch_taken_0x4db668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB668u;
        // 0x4db66c: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db668) {
            ctx->pc = 0x4DB69Cu;
            goto label_4db69c;
        }
    }
    ctx->pc = 0x4DB670u;
    // 0x4db670: 0x1053000a  beq         $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x4DB670u;
    {
        const bool branch_taken_0x4db670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x4db670) {
            ctx->pc = 0x4DB69Cu;
            goto label_4db69c;
        }
    }
    ctx->pc = 0x4DB678u;
    // 0x4db678: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4DB678u;
    SET_GPR_U32(ctx, 31, 0x4DB680u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4DB678u, 0x4DB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB680u;
label_4db680:
    // 0x4db680: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB680u;
    {
        const bool branch_taken_0x4db680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB680u;
        // 0x4db684: 0xc7a10034  lwc1        $f1, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db680) {
            ctx->pc = 0x4DB69Cu;
            goto label_4db69c;
        }
    }
    ctx->pc = 0x4DB688u;
    // 0x4db688: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4db688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db68c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4db68cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db690: 0x0  nop
    ctx->pc = 0x4db690u;
    // NOP
    // 0x4db694: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DB694u;
    {
        const bool branch_taken_0x4db694 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4db694) {
            ctx->pc = 0x4DB698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB694u;
            // 0x4db698: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB69Cu;
            goto label_4db69c;
        }
    }
    ctx->pc = 0x4DB69Cu;
label_4db69c:
    // 0x4db69c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DB69Cu;
    {
        const bool branch_taken_0x4db69c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB69Cu;
        // 0x4db6a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db69c) {
            ctx->pc = 0x4DB6D4u;
            goto label_4db6d4;
        }
    }
    ctx->pc = 0x4DB6A4u;
    // 0x4db6a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4db6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db6a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DB6A8u;
    SET_GPR_U32(ctx, 31, 0x4DB6B0u);
    ctx->pc = 0x4DB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB6A8u;
    // 0x4db6ac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DB6A8u, 0x4DB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB6B0u;
label_4db6b0:
    // 0x4db6b0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4db6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4db6b4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4db6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4db6b8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4db6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4db6bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4db6bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4db6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db6c4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DB6C4u;
    SET_GPR_U32(ctx, 31, 0x4DB6CCu);
    ctx->pc = 0x4DB6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB6C4u;
    // 0x4db6c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DB6C4u, 0x4DB6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB6CCu;
label_4db6cc:
    // 0x4db6cc: 0x10000183  b           . + 4 + (0x183 << 2)
    ctx->pc = 0x4DB6CCu;
    {
        const bool branch_taken_0x4db6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB6CCu;
        // 0x4db6d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db6cc) {
            ctx->pc = 0x4DBCDCu;
            goto label_4dbcdc;
        }
    }
    ctx->pc = 0x4DB6D4u;
label_4db6d4:
    // 0x4db6d4: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x4db6d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
label_4db6d8:
    // 0x4db6d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4db6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4db6dc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4db6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4db6e0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4db6e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4db6e4: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4db6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4db6e8: 0x461000e  bgez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4DB6E8u;
    {
        const bool branch_taken_0x4db6e8 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4DB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB6E8u;
        // 0x4db6ec: 0xa6220030  sh          $v0, 0x30($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db6e8) {
            ctx->pc = 0x4DB724u;
            goto label_4db724;
        }
    }
    ctx->pc = 0x4DB6F0u;
    // 0x4db6f0: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4db6f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4db6f4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4db6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4db6f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4db6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db6fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4db6fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4db700: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x4db700u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4db704: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DB704u;
    SET_GPR_U32(ctx, 31, 0x4DB70Cu);
    ctx->pc = 0x4DB708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB704u;
    // 0x4db708: 0x52942  srl         $a1, $a1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DB704u, 0x4DB70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB70Cu;
label_4db70c:
    // 0x4db70c: 0x92230030  lbu         $v1, 0x30($s1)
    ctx->pc = 0x4db70cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x4db710: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x4db710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x4db714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4db714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4db718: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x4db718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4db71c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4db71cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4db720: 0xa6230030  sh          $v1, 0x30($s1)
    ctx->pc = 0x4db720u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 3));
label_4db724:
    // 0x4db724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4db724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db728: 0xc136cae  jal         func_4DB2B8
    ctx->pc = 0x4DB728u;
    SET_GPR_U32(ctx, 31, 0x4DB730u);
    ctx->pc = 0x4DB72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB728u;
    // 0x4db72c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DB2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DB2B8u, 0x4DB728u, 0x4DB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB730u;
label_4db730:
    // 0x4db730: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4db730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4db734: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4db734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4db738: 0x544000bd  bnel        $v0, $zero, . + 4 + (0xBD << 2)
    ctx->pc = 0x4DB738u;
    {
        const bool branch_taken_0x4db738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db738) {
            ctx->pc = 0x4DB73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB738u;
            // 0x4db73c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBA30u;
            goto label_4dba30;
        }
    }
    ctx->pc = 0x4DB740u;
    // 0x4db740: 0x52a000bb  beql        $s5, $zero, . + 4 + (0xBB << 2)
    ctx->pc = 0x4DB740u;
    {
        const bool branch_taken_0x4db740 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4db740) {
            ctx->pc = 0x4DB744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB740u;
            // 0x4db744: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBA30u;
            goto label_4dba30;
        }
    }
    ctx->pc = 0x4DB748u;
    // 0x4db748: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DB748u;
    SET_GPR_U32(ctx, 31, 0x4DB750u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DB748u, 0x4DB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB750u;
label_4db750:
    // 0x4db750: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4db750u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db754: 0x5660000f  bnel        $s3, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4DB754u;
    {
        const bool branch_taken_0x4db754 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db754) {
            ctx->pc = 0x4DB758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB754u;
            // 0x4db758: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB794u;
            goto label_4db794;
        }
    }
    ctx->pc = 0x4DB75Cu;
    // 0x4db75c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DB75Cu;
    SET_GPR_U32(ctx, 31, 0x4DB764u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DB75Cu, 0x4DB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB764u;
label_4db764:
    // 0x4db764: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4db764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db768: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4DB768u;
    SET_GPR_U32(ctx, 31, 0x4DB770u);
    ctx->pc = 0x4DB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB768u;
    // 0x4db76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4DB768u, 0x4DB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB770u;
label_4db770:
    // 0x4db770: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4db770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4db774: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DB774u;
    {
        const bool branch_taken_0x4db774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4db774) {
            ctx->pc = 0x4DB788u;
            goto label_4db788;
        }
    }
    ctx->pc = 0x4DB77Cu;
    // 0x4db77c: 0xc14748a  jal         func_51D228
    ctx->pc = 0x4DB77Cu;
    SET_GPR_U32(ctx, 31, 0x4DB784u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x4DB77Cu, 0x4DB784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB784u;
label_4db784:
    // 0x4db784: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4db784u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4db788:
    // 0x4db788: 0x526000a9  beql        $s3, $zero, . + 4 + (0xA9 << 2)
    ctx->pc = 0x4DB788u;
    {
        const bool branch_taken_0x4db788 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4db788) {
            ctx->pc = 0x4DB78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB788u;
            // 0x4db78c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBA30u;
            goto label_4dba30;
        }
    }
    ctx->pc = 0x4DB790u;
    // 0x4db790: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x4db790u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4db794:
    // 0x4db794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4db794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4db798: 0x546200a5  bnel        $v1, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x4DB798u;
    {
        const bool branch_taken_0x4db798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4db798) {
            ctx->pc = 0x4DB79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB798u;
            // 0x4db79c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBA30u;
            goto label_4dba30;
        }
    }
    ctx->pc = 0x4DB7A0u;
    // 0x4db7a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4db7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db7a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4db7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db7a8: 0xc136c34  jal         func_4DB0D0
    ctx->pc = 0x4DB7A8u;
    SET_GPR_U32(ctx, 31, 0x4DB7B0u);
    ctx->pc = 0x4DB7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB7A8u;
    // 0x4db7ac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DB0D0u, 0x4DB7A8u, 0x4DB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB7B0u;
label_4db7b0:
    // 0x4db7b0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4DB7B0u;
    {
        const bool branch_taken_0x4db7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB7B0u;
        // 0x4db7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db7b0) {
            ctx->pc = 0x4DB7F0u;
            goto label_4db7f0;
        }
    }
    ctx->pc = 0x4DB7B8u;
    // 0x4db7b8: 0x96220032  lhu         $v0, 0x32($s1)
    ctx->pc = 0x4db7b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 50)));
    // 0x4db7bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DB7BCu;
    {
        const bool branch_taken_0x4db7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB7BCu;
        // 0x4db7c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db7bc) {
            ctx->pc = 0x4DB7CCu;
            goto label_4db7cc;
        }
    }
    ctx->pc = 0x4DB7C4u;
    // 0x4db7c4: 0xc136d18  jal         func_4DB460
    ctx->pc = 0x4DB7C4u;
    SET_GPR_U32(ctx, 31, 0x4DB7CCu);
    ctx->pc = 0x4DB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB7C4u;
    // 0x4db7c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DB460u;
    goto label_4db460;
    ctx->pc = 0x4DB7CCu;
label_4db7cc:
    // 0x4db7cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4db7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db7d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4db7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db7d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DB7D4u;
    SET_GPR_U32(ctx, 31, 0x4DB7DCu);
    ctx->pc = 0x4DB7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB7D4u;
    // 0x4db7d8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DB7D4u, 0x4DB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB7DCu;
label_4db7dc:
    // 0x4db7dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4db7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4db7e0: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4db7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4db7e4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4db7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4db7e8: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x4DB7E8u;
    {
        const bool branch_taken_0x4db7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB7E8u;
        // 0x4db7ec: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db7e8) {
            ctx->pc = 0x4DBC8Cu;
            goto label_4dbc8c;
        }
    }
    ctx->pc = 0x4DB7F0u;
label_4db7f0:
    // 0x4db7f0: 0xc136ce8  jal         func_4DB3A0
    ctx->pc = 0x4DB7F0u;
    SET_GPR_U32(ctx, 31, 0x4DB7F8u);
    ctx->pc = 0x4DB7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB7F0u;
    // 0x4db7f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DB3A0u, 0x4DB7F0u, 0x4DB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB7F8u;
label_4db7f8:
    // 0x4db7f8: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4db7f8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4db7fc: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x4db7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x4db800: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4db800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4db804: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db808: 0x0  nop
    ctx->pc = 0x4db808u;
    // NOP
    // 0x4db80c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4db80cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db810: 0x0  nop
    ctx->pc = 0x4db810u;
    // NOP
    // 0x4db814: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB814u;
    {
        const bool branch_taken_0x4db814 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB814u;
        // 0x4db818: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db814) {
            ctx->pc = 0x4DB830u;
            goto label_4db830;
        }
    }
    ctx->pc = 0x4DB81Cu;
    // 0x4db81c: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x4db81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x4db820: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4db820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4db824: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db828: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DB828u;
    {
        const bool branch_taken_0x4db828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB828u;
        // 0x4db82c: 0x460008e9  min.s       $f3, $f1, $f0 (Delay Slot)
        ctx->f[3] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db828) {
            ctx->pc = 0x4DB834u;
            goto label_4db834;
        }
    }
    ctx->pc = 0x4DB830u;
label_4db830:
    // 0x4db830: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x4db830u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_4db834:
    // 0x4db834: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4db834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4db838: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4db838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4db83c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x4db83cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4db840: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4db840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4db844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db848: 0x3c014250  lui         $at, 0x4250
    ctx->pc = 0x4db848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16976 << 16));
    // 0x4db84c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4db84cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4db850: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4db850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4db854: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4db854u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4db858: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x4db858u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4db85c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4db85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4db860: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4db860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4db864: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4db864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4db868: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x4db868u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x4db86c: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x4db86cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
    // 0x4db870: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DB870u;
    SET_GPR_U32(ctx, 31, 0x4DB878u);
    ctx->pc = 0x4DB874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB870u;
    // 0x4db874: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DB870u, 0x4DB878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB878u;
label_4db878:
    // 0x4db878: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4DB878u;
    SET_GPR_U32(ctx, 31, 0x4DB880u);
    ctx->pc = 0x4DB87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB878u;
    // 0x4db87c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4DB878u, 0x4DB880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB880u;
label_4db880:
    // 0x4db880: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x4db880u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x4db884: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x4db884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4db888: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4db888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4db88c: 0xc683001c  lwc1        $f3, 0x1C($s4)
    ctx->pc = 0x4db88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4db890: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4db890u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4db894: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4db894u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4db898: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x4db898u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db89c: 0x0  nop
    ctx->pc = 0x4db89cu;
    // NOP
    // 0x4db8a0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB8A0u;
    {
        const bool branch_taken_0x4db8a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB8A0u;
        // 0x4db8a4: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db8a0) {
            ctx->pc = 0x4DB8B8u;
            goto label_4db8b8;
        }
    }
    ctx->pc = 0x4DB8A8u;
    // 0x4db8a8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4db8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4db8ac: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4db8acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4db8b0: 0x0  nop
    ctx->pc = 0x4db8b0u;
    // NOP
    // 0x4db8b4: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x4db8b4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_4db8b8:
    // 0x4db8b8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4db8b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4db8bc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4db8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4db8c0: 0xb2220013  sdl         $v0, 0x13($s1)
    ctx->pc = 0x4db8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db8c4: 0xb622000c  sdr         $v0, 0xC($s1)
    ctx->pc = 0x4db8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4db8c8: 0xe6340024  swc1        $f20, 0x24($s1)
    ctx->pc = 0x4db8c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x4db8cc: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4db8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4db8d0: 0xe6350028  swc1        $f21, 0x28($s1)
    ctx->pc = 0x4db8d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x4db8d4: 0xe637001c  swc1        $f23, 0x1C($s1)
    ctx->pc = 0x4db8d4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4db8d8: 0xe6360020  swc1        $f22, 0x20($s1)
    ctx->pc = 0x4db8d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x4db8dc: 0x8e6201d0  lw          $v0, 0x1D0($s3)
    ctx->pc = 0x4db8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4db8e0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x4db8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x4db8e4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DB8E4u;
    SET_GPR_U32(ctx, 31, 0x4DB8ECu);
    ctx->pc = 0x4DB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB8E4u;
    // 0x4db8e8: 0x8e6401d0  lw          $a0, 0x1D0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DB8E4u, 0x4DB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB8ECu;
label_4db8ec:
    // 0x4db8ec: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4db8ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db8f0: 0x0  nop
    ctx->pc = 0x4db8f0u;
    // NOP
    // 0x4db8f4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4DB8F4u;
    {
        const bool branch_taken_0x4db8f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB8F4u;
        // 0x4db8f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db8f4) {
            ctx->pc = 0x4DB92Cu;
            goto label_4db92c;
        }
    }
    ctx->pc = 0x4DB8FCu;
    // 0x4db8fc: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x4db8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x4db900: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4db900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4db904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4db904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4db908: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x4db908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x4db90c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4db90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4db910: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4db910u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4db914: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DB914u;
    {
        const bool branch_taken_0x4db914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4db914) {
            ctx->pc = 0x4DB918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DB914u;
            // 0x4db918: 0x4615a800  add.s       $f0, $f21, $f21 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DB930u;
            goto label_4db930;
        }
    }
    ctx->pc = 0x4DB91Cu;
    // 0x4db91c: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4DB91Cu;
    SET_GPR_U32(ctx, 31, 0x4DB924u);
    ctx->pc = 0x4DB920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB91Cu;
    // 0x4db920: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4DB91Cu, 0x4DB924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB924u;
label_4db924:
    // 0x4db924: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DB924u;
    {
        const bool branch_taken_0x4db924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB924u;
        // 0x4db928: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db924) {
            ctx->pc = 0x4DB97Cu;
            goto label_4db97c;
        }
    }
    ctx->pc = 0x4DB92Cu;
label_4db92c:
    // 0x4db92c: 0x4615a800  add.s       $f0, $f21, $f21
    ctx->pc = 0x4db92cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_4db930:
    // 0x4db930: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4db930u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db934: 0x0  nop
    ctx->pc = 0x4db934u;
    // NOP
    // 0x4db938: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x4DB938u;
    {
        const bool branch_taken_0x4db938 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB938u;
        // 0x4db93c: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db938) {
            ctx->pc = 0x4DB97Cu;
            goto label_4db97c;
        }
    }
    ctx->pc = 0x4DB940u;
    // 0x4db940: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4db940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4db944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db948: 0x0  nop
    ctx->pc = 0x4db948u;
    // NOP
    // 0x4db94c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4db94cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db950: 0x0  nop
    ctx->pc = 0x4db950u;
    // NOP
    // 0x4db954: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4DB954u;
    {
        const bool branch_taken_0x4db954 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4db954) {
            ctx->pc = 0x4DB9B4u;
            goto label_4db9b4;
        }
    }
    ctx->pc = 0x4DB95Cu;
    // 0x4db95c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x4db95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4db960: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4db960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4db964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db968: 0x0  nop
    ctx->pc = 0x4db968u;
    // NOP
    // 0x4db96c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4db96cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db970: 0x0  nop
    ctx->pc = 0x4db970u;
    // NOP
    // 0x4db974: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4DB974u;
    {
        const bool branch_taken_0x4db974 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4db974) {
            ctx->pc = 0x4DB9B4u;
            goto label_4db9b4;
        }
    }
    ctx->pc = 0x4DB97Cu;
label_4db97c:
    // 0x4db97c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DB97Cu;
    SET_GPR_U32(ctx, 31, 0x4DB984u);
    ctx->pc = 0x4DB980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB97Cu;
    // 0x4db980: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DB97Cu, 0x4DB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB984u;
label_4db984:
    // 0x4db984: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4db984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4db988: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4db988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4db98c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4db98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4db990: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x4db990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4db994: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4db994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4db998: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DB998u;
    SET_GPR_U32(ctx, 31, 0x4DB9A0u);
    ctx->pc = 0x4DB99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB998u;
    // 0x4db99c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DB998u, 0x4DB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB9A0u;
label_4db9a0:
    // 0x4db9a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4db9a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4db9a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db9a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db9a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4db9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4db9ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4DB9ACu;
    {
        const bool branch_taken_0x4db9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB9ACu;
        // 0x4db9b0: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db9ac) {
            ctx->pc = 0x4DBA14u;
            goto label_4dba14;
        }
    }
    ctx->pc = 0x4DB9B4u;
label_4db9b4:
    // 0x4db9b4: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x4db9b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db9b8: 0x0  nop
    ctx->pc = 0x4db9b8u;
    // NOP
    // 0x4db9bc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DB9BCu;
    {
        const bool branch_taken_0x4db9bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB9BCu;
        // 0x4db9c0: 0xc7ac0044  lwc1        $f12, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db9bc) {
            ctx->pc = 0x4DB9D4u;
            goto label_4db9d4;
        }
    }
    ctx->pc = 0x4DB9C4u;
    // 0x4db9c4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4db9c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4db9c8: 0x0  nop
    ctx->pc = 0x4db9c8u;
    // NOP
    // 0x4db9cc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4DB9CCu;
    {
        const bool branch_taken_0x4db9cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DB9CCu;
        // 0x4db9d0: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4db9cc) {
            ctx->pc = 0x4DBA08u;
            goto label_4dba08;
        }
    }
    ctx->pc = 0x4DB9D4u;
label_4db9d4:
    // 0x4db9d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DB9D4u;
    SET_GPR_U32(ctx, 31, 0x4DB9DCu);
    ctx->pc = 0x4DB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DB9D4u;
    // 0x4db9d8: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DB9D4u, 0x4DB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DB9DCu;
label_4db9dc:
    // 0x4db9dc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4db9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4db9e0: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4db9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4db9e4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4db9e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4db9e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4db9e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4db9ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4db9ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4db9f0: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x4db9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x4db9f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4db9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4db9f8: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x4db9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x4db9fc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4db9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4dba00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DBA00u;
    {
        const bool branch_taken_0x4dba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBA00u;
        // 0x4dba04: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dba00) {
            ctx->pc = 0x4DBA14u;
            goto label_4dba14;
        }
    }
    ctx->pc = 0x4DBA08u;
label_4dba08:
    // 0x4dba08: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x4dba08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x4dba0c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4dba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4dba10: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4dba10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4dba14:
    // 0x4dba14: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x4dba14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x4dba18: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4dba18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4dba1c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DBA1Cu;
    {
        const bool branch_taken_0x4dba1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dba1c) {
            ctx->pc = 0x4DBA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBA1Cu;
            // 0x4dba20: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBA30u;
            goto label_4dba30;
        }
    }
    ctx->pc = 0x4DBA24u;
    // 0x4dba24: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4dba24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4dba28: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4dba28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4dba2c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4dba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4dba30:
    // 0x4dba30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dba30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dba34: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4DBA34u;
    SET_GPR_U32(ctx, 31, 0x4DBA3Cu);
    ctx->pc = 0x4DBA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBA34u;
    // 0x4dba38: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4DBA34u, 0x4DBA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBA3Cu;
label_4dba3c:
    // 0x4dba3c: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x4DBA3Cu;
    {
        const bool branch_taken_0x4dba3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBA3Cu;
        // 0x4dba40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dba3c) {
            ctx->pc = 0x4DBCDCu;
            goto label_4dbcdc;
        }
    }
    ctx->pc = 0x4DBA44u;
    // 0x4dba44: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4dba44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4dba48: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4dba48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4dba4c: 0x144000a3  bnez        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x4DBA4Cu;
    {
        const bool branch_taken_0x4dba4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBA4Cu;
        // 0x4dba50: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dba4c) {
            ctx->pc = 0x4DBCDCu;
            goto label_4dbcdc;
        }
    }
    ctx->pc = 0x4DBA54u;
    // 0x4dba54: 0x12a00092  beqz        $s5, . + 4 + (0x92 << 2)
    ctx->pc = 0x4DBA54u;
    {
        const bool branch_taken_0x4dba54 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBA54u;
        // 0x4dba58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dba54) {
            ctx->pc = 0x4DBCA0u;
            goto label_4dbca0;
        }
    }
    ctx->pc = 0x4DBA5Cu;
    // 0x4dba5c: 0xc184018  jal         func_610060
    ctx->pc = 0x4DBA5Cu;
    SET_GPR_U32(ctx, 31, 0x4DBA64u);
    ctx->pc = 0x4DBA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBA5Cu;
    // 0x4dba60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610060u, 0x4DBA5Cu, 0x4DBA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBA64u;
label_4dba64:
    // 0x4dba64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4dba64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4dba68: 0x92250035  lbu         $a1, 0x35($s1)
    ctx->pc = 0x4dba68u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
    // 0x4dba6c: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x4dba6cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4dba70: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4DBA70u;
    SET_GPR_U32(ctx, 31, 0x4DBA78u);
    ctx->pc = 0x4DBA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBA70u;
    // 0x4dba74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4DBA70u, 0x4DBA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBA78u;
label_4dba78:
    // 0x4dba78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dba78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dba7c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x4dba7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4dba80: 0x54400088  bnel        $v0, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x4DBA80u;
    {
        const bool branch_taken_0x4dba80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dba80) {
            ctx->pc = 0x4DBA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBA80u;
            // 0x4dba84: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBCA4u;
            goto label_4dbca4;
        }
    }
    ctx->pc = 0x4DBA88u;
    // 0x4dba88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4dba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4dba8c: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4DBA8Cu;
    {
        const bool branch_taken_0x4dba8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBA8Cu;
        // 0x4dba90: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dba8c) {
            ctx->pc = 0x4DBB20u;
            goto label_4dbb20;
        }
    }
    ctx->pc = 0x4DBA94u;
    // 0x4dba94: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4DBA94u;
    {
        const bool branch_taken_0x4dba94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBA94u;
        // 0x4dba98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dba94) {
            ctx->pc = 0x4DBACCu;
            goto label_4dbacc;
        }
    }
    ctx->pc = 0x4DBA9Cu;
    // 0x4dba9c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DBA9Cu;
    SET_GPR_U32(ctx, 31, 0x4DBAA4u);
    ctx->pc = 0x4DBAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBA9Cu;
    // 0x4dbaa0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DBA9Cu, 0x4DBAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBAA4u;
label_4dbaa4:
    // 0x4dbaa4: 0x96430ba0  lhu         $v1, 0xBA0($s2)
    ctx->pc = 0x4dbaa4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4dbaa8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4dbaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4dbaac: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x4dbaacu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x4dbab0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x4dbab0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x4dbab4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4dbab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4dbab8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x4dbab8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x4dbabc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x4dbabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4dbac0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4dbac0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4dbac4: 0x50400077  beql        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x4DBAC4u;
    {
        const bool branch_taken_0x4dbac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dbac4) {
            ctx->pc = 0x4DBAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBAC4u;
            // 0x4dbac8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBCA4u;
            goto label_4dbca4;
        }
    }
    ctx->pc = 0x4DBACCu;
label_4dbacc:
    // 0x4dbacc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dbaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dbad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbad4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DBAD4u;
    SET_GPR_U32(ctx, 31, 0x4DBADCu);
    ctx->pc = 0x4DBAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBAD4u;
    // 0x4dbad8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DBAD4u, 0x4DBADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBADCu;
label_4dbadc:
    // 0x4dbadc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4dbadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dbae0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4dbae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4dbae4: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4DBAE4u;
    {
        const bool branch_taken_0x4dbae4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DBAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBAE4u;
        // 0x4dbae8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbae4) {
            ctx->pc = 0x4DBB14u;
            goto label_4dbb14;
        }
    }
    ctx->pc = 0x4DBAECu;
    // 0x4dbaec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4dbaecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dbaf0: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dbaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dbaf4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dbaf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbaf8: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4dbaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4dbafc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dbafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbb00: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4DBB00u;
    SET_GPR_U32(ctx, 31, 0x4DBB08u);
    ctx->pc = 0x4DBB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBB00u;
    // 0x4dbb04: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4DBB00u, 0x4DBB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBB08u;
label_4dbb08:
    // 0x4dbb08: 0xa2300035  sb          $s0, 0x35($s1)
    ctx->pc = 0x4dbb08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 53), (uint8_t)GPR_U32(ctx, 16));
    // 0x4dbb0c: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x4DBB0Cu;
    {
        const bool branch_taken_0x4dbb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBB0Cu;
        // 0x4dbb10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbb0c) {
            ctx->pc = 0x4DBCDCu;
            goto label_4dbcdc;
        }
    }
    ctx->pc = 0x4DBB14u;
label_4dbb14:
    // 0x4dbb14: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dbb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dbb18: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x4DBB18u;
    {
        const bool branch_taken_0x4dbb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBB18u;
        // 0x4dbb1c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbb18) {
            ctx->pc = 0x4DBC8Cu;
            goto label_4dbc8c;
        }
    }
    ctx->pc = 0x4DBB20u;
label_4dbb20:
    // 0x4dbb20: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4DBB20u;
    SET_GPR_U32(ctx, 31, 0x4DBB28u);
    ctx->pc = 0x4DBB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBB20u;
    // 0x4dbb24: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4DBB20u, 0x4DBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBB28u;
label_4dbb28:
    // 0x4dbb28: 0x50400047  beql        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x4DBB28u;
    {
        const bool branch_taken_0x4dbb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dbb28) {
            ctx->pc = 0x4DBB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBB28u;
            // 0x4dbb2c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBC48u;
            goto label_4dbc48;
        }
    }
    ctx->pc = 0x4DBB30u;
    // 0x4dbb30: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x4dbb30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dbb34: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4dbb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dbb38: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x4dbb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x4dbb3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4dbb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4dbb40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dbb40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dbb44: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dbb44u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dbb48: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4dbb48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dbb4c: 0x0  nop
    ctx->pc = 0x4dbb4cu;
    // NOP
    // 0x4dbb50: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x4DBB50u;
    {
        const bool branch_taken_0x4dbb50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBB50u;
        // 0x4dbb54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbb50) {
            ctx->pc = 0x4DBC4Cu;
            goto label_4dbc4c;
        }
    }
    ctx->pc = 0x4DBB58u;
    // 0x4dbb58: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DBB58u;
    SET_GPR_U32(ctx, 31, 0x4DBB60u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DBB58u, 0x4DBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBB60u;
label_4dbb60:
    // 0x4dbb60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dbb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbb64: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4dbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4dbb68: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4DBB68u;
    SET_GPR_U32(ctx, 31, 0x4DBB70u);
    ctx->pc = 0x4DBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBB68u;
    // 0x4dbb6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4DBB68u, 0x4DBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBB70u;
label_4dbb70:
    // 0x4dbb70: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4DBB70u;
    {
        const bool branch_taken_0x4dbb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBB70u;
        // 0x4dbb74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbb70) {
            ctx->pc = 0x4DBC4Cu;
            goto label_4dbc4c;
        }
    }
    ctx->pc = 0x4DBB78u;
    // 0x4dbb78: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DBB78u;
    SET_GPR_U32(ctx, 31, 0x4DBB80u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DBB78u, 0x4DBB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBB80u;
label_4dbb80:
    // 0x4dbb80: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4dbb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4dbb84: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4dbb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4dbb88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dbb88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dbb8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4dbb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4dbb90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4dbb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4dbb94: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4dbb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4dbb98: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4dbb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4dbb9c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4dbb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dbba0: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x4dbba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dbba4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dbba4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dbba8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dbba8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dbbac: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dbbacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dbbb0: 0x0  nop
    ctx->pc = 0x4dbbb0u;
    // NOP
    // 0x4dbbb4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4DBBB4u;
    {
        const bool branch_taken_0x4dbbb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBBB4u;
        // 0x4dbbb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbbb4) {
            ctx->pc = 0x4DBBDCu;
            goto label_4dbbdc;
        }
    }
    ctx->pc = 0x4DBBBCu;
    // 0x4dbbbc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DBBBCu;
    SET_GPR_U32(ctx, 31, 0x4DBBC4u);
    ctx->pc = 0x4DBBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBBBCu;
    // 0x4dbbc0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DBBBCu, 0x4DBBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBBC4u;
label_4dbbc4:
    // 0x4dbbc4: 0x96430ba0  lhu         $v1, 0xBA0($s2)
    ctx->pc = 0x4dbbc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4dbbc8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4dbbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4dbbcc: 0x31d43  sra         $v1, $v1, 21
    ctx->pc = 0x4dbbccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 21));
    // 0x4dbbd0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x4dbbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x4dbbd4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4DBBD4u;
    {
        const bool branch_taken_0x4dbbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBBD4u;
        // 0x4dbbd8: 0x43982b  sltu        $s3, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbbd4) {
            ctx->pc = 0x4DBC48u;
            goto label_4dbc48;
        }
    }
    ctx->pc = 0x4DBBDCu;
label_4dbbdc:
    // 0x4dbbdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dbbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbbe0: 0xc147552  jal         func_51D548
    ctx->pc = 0x4DBBE0u;
    SET_GPR_U32(ctx, 31, 0x4DBBE8u);
    ctx->pc = 0x4DBBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBBE0u;
    // 0x4dbbe4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4DBBE0u, 0x4DBBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBBE8u;
label_4dbbe8:
    // 0x4dbbe8: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4dbbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dbbec: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4dbbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dbbf0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4dbbf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4dbbf4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dbbf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dbbf8: 0x0  nop
    ctx->pc = 0x4dbbf8u;
    // NOP
    // 0x4dbbfc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4DBBFCu;
    {
        const bool branch_taken_0x4dbbfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DBC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBBFCu;
        // 0x4dbc00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbbfc) {
            ctx->pc = 0x4DBC28u;
            goto label_4dbc28;
        }
    }
    ctx->pc = 0x4DBC04u;
    // 0x4dbc04: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4DBC04u;
    SET_GPR_U32(ctx, 31, 0x4DBC0Cu);
    ctx->pc = 0x4DBC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBC04u;
    // 0x4dbc08: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4DBC04u, 0x4DBC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBC0Cu;
label_4dbc0c:
    // 0x4dbc0c: 0x96430ba0  lhu         $v1, 0xBA0($s2)
    ctx->pc = 0x4dbc0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4dbc10: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4dbc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4dbc14: 0x31d43  sra         $v1, $v1, 21
    ctx->pc = 0x4dbc14u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 21));
    // 0x4dbc18: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x4dbc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x4dbc1c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4dbc1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4dbc20: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DBC20u;
    {
        const bool branch_taken_0x4dbc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dbc20) {
            ctx->pc = 0x4DBC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBC20u;
            // 0x4dbc24: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBC48u;
            goto label_4dbc48;
        }
    }
    ctx->pc = 0x4DBC28u;
label_4dbc28:
    // 0x4dbc28: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x4dbc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dbc2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dbc2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dbc30: 0x0  nop
    ctx->pc = 0x4dbc30u;
    // NOP
    // 0x4dbc34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dbc34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dbc38: 0x0  nop
    ctx->pc = 0x4dbc38u;
    // NOP
    // 0x4dbc3c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DBC3Cu;
    {
        const bool branch_taken_0x4dbc3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBC3Cu;
        // 0x4dbc40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbc3c) {
            ctx->pc = 0x4DBC4Cu;
            goto label_4dbc4c;
        }
    }
    ctx->pc = 0x4DBC44u;
    // 0x4dbc44: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4dbc44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dbc48:
    // 0x4dbc48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dbc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dbc4c:
    // 0x4dbc4c: 0x56620015  bnel        $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DBC4Cu;
    {
        const bool branch_taken_0x4dbc4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4dbc4c) {
            ctx->pc = 0x4DBC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBC4Cu;
            // 0x4dbc50: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBCA4u;
            goto label_4dbca4;
        }
    }
    ctx->pc = 0x4DBC54u;
    // 0x4dbc54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dbc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbc58: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4DBC58u;
    SET_GPR_U32(ctx, 31, 0x4DBC60u);
    ctx->pc = 0x4DBC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBC58u;
    // 0x4dbc5c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4DBC58u, 0x4DBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBC60u;
label_4dbc60:
    // 0x4dbc60: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4DBC60u;
    {
        const bool branch_taken_0x4dbc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBC60u;
        // 0x4dbc64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbc60) {
            ctx->pc = 0x4DBCA0u;
            goto label_4dbca0;
        }
    }
    ctx->pc = 0x4DBC68u;
    // 0x4dbc68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dbc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbc6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4DBC6Cu;
    SET_GPR_U32(ctx, 31, 0x4DBC74u);
    ctx->pc = 0x4DBC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBC6Cu;
    // 0x4dbc70: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4DBC6Cu, 0x4DBC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBC74u;
label_4dbc74:
    // 0x4dbc74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4dbc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4dbc78: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4dbc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4dbc7c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4dbc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4dbc80: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4dbc80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4dbc84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4dbc84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbc88: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4dbc88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4dbc8c:
    // 0x4dbc8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dbc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbc90: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4DBC90u;
    SET_GPR_U32(ctx, 31, 0x4DBC98u);
    ctx->pc = 0x4DBC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBC90u;
    // 0x4dbc94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4DBC90u, 0x4DBC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBC98u;
label_4dbc98:
    // 0x4dbc98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4DBC98u;
    {
        const bool branch_taken_0x4dbc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBC98u;
        // 0x4dbc9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbc98) {
            ctx->pc = 0x4DBCDCu;
            goto label_4dbcdc;
        }
    }
    ctx->pc = 0x4DBCA0u;
label_4dbca0:
    // 0x4dbca0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4dbca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4dbca4:
    // 0x4dbca4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4dbca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4dbca8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4DBCA8u;
    {
        const bool branch_taken_0x4dbca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBCA8u;
        // 0x4dbcac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dbca8) {
            ctx->pc = 0x4DBCB4u;
            goto label_4dbcb4;
        }
    }
    ctx->pc = 0x4DBCB0u;
    // 0x4dbcb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4dbcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4dbcb4:
    // 0x4dbcb4: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4dbcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4dbcb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dbcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbcbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4dbcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4dbcc0: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4dbcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4dbcc4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4dbcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4dbcc8: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4dbcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4dbccc: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4DBCCCu;
    SET_GPR_U32(ctx, 31, 0x4DBCD4u);
    ctx->pc = 0x4DBCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBCCCu;
    // 0x4dbcd0: 0xc62c0014  lwc1        $f12, 0x14($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4DBCCCu, 0x4DBCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBCD4u;
label_4dbcd4:
    // 0x4dbcd4: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4dbcd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4dbcd8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4dbcd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4dbcdc:
    // 0x4dbcdc: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4dbcdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4dbce0: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4dbce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4dbce4: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4dbce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4dbce8: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4dbce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4dbcec: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4dbcecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4dbcf0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4dbcf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dbcf4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4dbcf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dbcf8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4dbcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dbcfc: 0xc7b70118  lwc1        $f23, 0x118($sp)
    ctx->pc = 0x4dbcfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4dbd00: 0xc7b60110  lwc1        $f22, 0x110($sp)
    ctx->pc = 0x4dbd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4dbd04: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x4dbd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4dbd08: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x4dbd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4dbd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4DBD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBD0Cu;
        // 0x4dbd10: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DBD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DBD14u;
    // 0x4dbd14: 0x0  nop
    ctx->pc = 0x4dbd14u;
    // NOP
}
