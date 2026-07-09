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

// Function: sub_00370920
// Address: 0x370920 - 0x370b00
void sub_00370920_0x370920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00370920_0x370920");
#endif

    switch (ctx->pc) {
        case 0x370920u: goto label_370920;
        case 0x370924u: goto label_370924;
        case 0x370928u: goto label_370928;
        case 0x37092cu: goto label_37092c;
        case 0x370930u: goto label_370930;
        case 0x370934u: goto label_370934;
        case 0x370938u: goto label_370938;
        case 0x37093cu: goto label_37093c;
        case 0x370940u: goto label_370940;
        case 0x370944u: goto label_370944;
        case 0x370948u: goto label_370948;
        case 0x37094cu: goto label_37094c;
        case 0x370950u: goto label_370950;
        case 0x370954u: goto label_370954;
        case 0x370958u: goto label_370958;
        case 0x37095cu: goto label_37095c;
        case 0x370960u: goto label_370960;
        case 0x370964u: goto label_370964;
        case 0x370968u: goto label_370968;
        case 0x37096cu: goto label_37096c;
        case 0x370970u: goto label_370970;
        case 0x370974u: goto label_370974;
        case 0x370978u: goto label_370978;
        case 0x37097cu: goto label_37097c;
        case 0x370980u: goto label_370980;
        case 0x370984u: goto label_370984;
        case 0x370988u: goto label_370988;
        case 0x37098cu: goto label_37098c;
        case 0x370990u: goto label_370990;
        case 0x370994u: goto label_370994;
        case 0x370998u: goto label_370998;
        case 0x37099cu: goto label_37099c;
        case 0x3709a0u: goto label_3709a0;
        case 0x3709a4u: goto label_3709a4;
        case 0x3709a8u: goto label_3709a8;
        case 0x3709acu: goto label_3709ac;
        case 0x3709b0u: goto label_3709b0;
        case 0x3709b4u: goto label_3709b4;
        case 0x3709b8u: goto label_3709b8;
        case 0x3709bcu: goto label_3709bc;
        case 0x3709c0u: goto label_3709c0;
        case 0x3709c4u: goto label_3709c4;
        case 0x3709c8u: goto label_3709c8;
        case 0x3709ccu: goto label_3709cc;
        case 0x3709d0u: goto label_3709d0;
        case 0x3709d4u: goto label_3709d4;
        case 0x3709d8u: goto label_3709d8;
        case 0x3709dcu: goto label_3709dc;
        case 0x3709e0u: goto label_3709e0;
        case 0x3709e4u: goto label_3709e4;
        case 0x3709e8u: goto label_3709e8;
        case 0x3709ecu: goto label_3709ec;
        case 0x3709f0u: goto label_3709f0;
        case 0x3709f4u: goto label_3709f4;
        case 0x3709f8u: goto label_3709f8;
        case 0x3709fcu: goto label_3709fc;
        case 0x370a00u: goto label_370a00;
        case 0x370a04u: goto label_370a04;
        case 0x370a08u: goto label_370a08;
        case 0x370a0cu: goto label_370a0c;
        case 0x370a10u: goto label_370a10;
        case 0x370a14u: goto label_370a14;
        case 0x370a18u: goto label_370a18;
        case 0x370a1cu: goto label_370a1c;
        case 0x370a20u: goto label_370a20;
        case 0x370a24u: goto label_370a24;
        case 0x370a28u: goto label_370a28;
        case 0x370a2cu: goto label_370a2c;
        case 0x370a30u: goto label_370a30;
        case 0x370a34u: goto label_370a34;
        case 0x370a38u: goto label_370a38;
        case 0x370a3cu: goto label_370a3c;
        case 0x370a40u: goto label_370a40;
        case 0x370a44u: goto label_370a44;
        case 0x370a48u: goto label_370a48;
        case 0x370a4cu: goto label_370a4c;
        case 0x370a50u: goto label_370a50;
        case 0x370a54u: goto label_370a54;
        case 0x370a58u: goto label_370a58;
        case 0x370a5cu: goto label_370a5c;
        case 0x370a60u: goto label_370a60;
        case 0x370a64u: goto label_370a64;
        case 0x370a68u: goto label_370a68;
        case 0x370a6cu: goto label_370a6c;
        case 0x370a70u: goto label_370a70;
        case 0x370a74u: goto label_370a74;
        case 0x370a78u: goto label_370a78;
        case 0x370a7cu: goto label_370a7c;
        case 0x370a80u: goto label_370a80;
        case 0x370a84u: goto label_370a84;
        case 0x370a88u: goto label_370a88;
        case 0x370a8cu: goto label_370a8c;
        case 0x370a90u: goto label_370a90;
        case 0x370a94u: goto label_370a94;
        case 0x370a98u: goto label_370a98;
        case 0x370a9cu: goto label_370a9c;
        case 0x370aa0u: goto label_370aa0;
        case 0x370aa4u: goto label_370aa4;
        case 0x370aa8u: goto label_370aa8;
        case 0x370aacu: goto label_370aac;
        case 0x370ab0u: goto label_370ab0;
        case 0x370ab4u: goto label_370ab4;
        case 0x370ab8u: goto label_370ab8;
        case 0x370abcu: goto label_370abc;
        case 0x370ac0u: goto label_370ac0;
        case 0x370ac4u: goto label_370ac4;
        case 0x370ac8u: goto label_370ac8;
        case 0x370accu: goto label_370acc;
        case 0x370ad0u: goto label_370ad0;
        case 0x370ad4u: goto label_370ad4;
        case 0x370ad8u: goto label_370ad8;
        case 0x370adcu: goto label_370adc;
        case 0x370ae0u: goto label_370ae0;
        case 0x370ae4u: goto label_370ae4;
        case 0x370ae8u: goto label_370ae8;
        case 0x370aecu: goto label_370aec;
        case 0x370af0u: goto label_370af0;
        case 0x370af4u: goto label_370af4;
        case 0x370af8u: goto label_370af8;
        case 0x370afcu: goto label_370afc;
        default: break;
    }

    ctx->pc = 0x370920u;

label_370920:
    // 0x370920: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x370920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_370924:
    // 0x370924: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x370924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_370928:
    // 0x370928: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x370928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37092c:
    // 0x37092c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37092cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370930:
    // 0x370930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x370930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370934:
    // 0x370934: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x370934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_370938:
    // 0x370938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37093c:
    // 0x37093c: 0xc0dcb9e  jal         func_372E78
label_370940:
    if (ctx->pc == 0x370940u) {
        ctx->pc = 0x370940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37093Cu;
        // 0x370940: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370944u;
        goto label_370944;
    }
    ctx->pc = 0x37093Cu;
    SET_GPR_U32(ctx, 31, 0x370944u);
    ctx->pc = 0x370940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37093Cu;
    // 0x370940: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x37093Cu, 0x370944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370944u;
label_370944:
    // 0x370944: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370948:
    // 0x370948: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37094c:
    // 0x37094c: 0x2463bd28  addiu       $v1, $v1, -0x42D8
    ctx->pc = 0x37094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950184));
label_370950:
    // 0x370950: 0x2442bd58  addiu       $v0, $v0, -0x42A8
    ctx->pc = 0x370950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950232));
label_370954:
    // 0x370954: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x370954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_370958:
    // 0x370958: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x370958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37095c:
    // 0x37095c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37095cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_370960:
    // 0x370960: 0xae32002c  sw          $s2, 0x2C($s1)
    ctx->pc = 0x370960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
label_370964:
    // 0x370964: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x370964u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_370968:
    // 0x370968: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x370968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37096c:
    // 0x37096c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x37096cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_370970:
    // 0x370970: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x370970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_370974:
    // 0x370974: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x370974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_370978:
    // 0x370978: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x370978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_37097c:
    // 0x37097c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x37097cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_370980:
    // 0x370980: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x370980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_370984:
    // 0x370984: 0x40f809  jalr        $v0
label_370988:
    if (ctx->pc == 0x370988u) {
        ctx->pc = 0x370988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370984u;
        // 0x370988: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37098Cu;
        goto label_37098c;
    }
    ctx->pc = 0x370984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37098Cu);
        ctx->pc = 0x370988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370984u;
        // 0x370988: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370984u, 0x37098Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37098Cu;
label_37098c:
    // 0x37098c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x37098cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_370990:
    // 0x370990: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x370990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_370994:
    // 0x370994: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x370994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_370998:
    // 0x370998: 0xa0f809  jalr        $a1
label_37099c:
    if (ctx->pc == 0x37099Cu) {
        ctx->pc = 0x37099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370998u;
        // 0x37099c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3709A0u;
        goto label_3709a0;
    }
    ctx->pc = 0x370998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3709A0u);
        ctx->pc = 0x37099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370998u;
        // 0x37099c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370998u, 0x3709A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3709A0u;
label_3709a0:
    // 0x3709a0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x3709a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_3709a4:
    // 0x3709a4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3709a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3709a8:
    // 0x3709a8: 0x26100a70  addiu       $s0, $s0, 0xA70
    ctx->pc = 0x3709a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2672));
label_3709ac:
    // 0x3709ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3709acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3709b0:
    // 0x3709b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3709b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3709b4:
    // 0x3709b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3709b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3709b8:
    // 0x3709b8: 0xc0fa876  jal         func_3EA1D8
label_3709bc:
    if (ctx->pc == 0x3709BCu) {
        ctx->pc = 0x3709BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3709B8u;
        // 0x3709bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3709C0u;
        goto label_3709c0;
    }
    ctx->pc = 0x3709B8u;
    SET_GPR_U32(ctx, 31, 0x3709C0u);
    ctx->pc = 0x3709BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3709B8u;
    // 0x3709bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA1D8u, 0x3709B8u, 0x3709C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3709C0u;
label_3709c0:
    // 0x3709c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3709c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3709c4:
    // 0x3709c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3709c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3709c8:
    // 0x3709c8: 0xc0dcc2e  jal         func_3730B8
label_3709cc:
    if (ctx->pc == 0x3709CCu) {
        ctx->pc = 0x3709CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3709C8u;
        // 0x3709cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3709D0u;
        goto label_3709d0;
    }
    ctx->pc = 0x3709C8u;
    SET_GPR_U32(ctx, 31, 0x3709D0u);
    ctx->pc = 0x3709CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3709C8u;
    // 0x3709cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x3709C8u, 0x3709D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3709D0u;
label_3709d0:
    // 0x3709d0: 0xc0f484c  jal         func_3D2130
label_3709d4:
    if (ctx->pc == 0x3709D4u) {
        ctx->pc = 0x3709D8u;
        goto label_3709d8;
    }
    ctx->pc = 0x3709D0u;
    SET_GPR_U32(ctx, 31, 0x3709D8u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x3709D0u, 0x3709D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3709D8u;
label_3709d8:
    // 0x3709d8: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x3709d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_3709dc:
    // 0x3709dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3709dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3709e0:
    // 0x3709e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3709e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3709e4:
    // 0x3709e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3709e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3709e8:
    // 0x3709e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3709e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3709ec:
    // 0x3709ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3709ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3709f0:
    // 0x3709f0: 0x3e00008  jr          $ra
label_3709f4:
    if (ctx->pc == 0x3709F4u) {
        ctx->pc = 0x3709F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3709F0u;
        // 0x3709f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3709F8u;
        goto label_3709f8;
    }
    ctx->pc = 0x3709F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3709F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3709F0u;
        // 0x3709f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3709F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3709F8u;
label_3709f8:
    // 0x3709f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3709f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3709fc:
    // 0x3709fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3709fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_370a00:
    // 0x370a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370a04:
    // 0x370a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x370a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370a08:
    // 0x370a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370a0c:
    // 0x370a0c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x370a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_370a10:
    // 0x370a10: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_370a14:
    if (ctx->pc == 0x370A14u) {
        ctx->pc = 0x370A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A10u;
        // 0x370a14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A18u;
        goto label_370a18;
    }
    ctx->pc = 0x370A10u;
    {
        const bool branch_taken_0x370a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x370A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A10u;
        // 0x370a14: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370a10) {
            ctx->pc = 0x370A50u;
            goto label_370a50;
        }
    }
    ctx->pc = 0x370A18u;
label_370a18:
    // 0x370a18: 0xc0f484c  jal         func_3D2130
label_370a1c:
    if (ctx->pc == 0x370A1Cu) {
        ctx->pc = 0x370A20u;
        goto label_370a20;
    }
    ctx->pc = 0x370A18u;
    SET_GPR_U32(ctx, 31, 0x370A20u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x370A18u, 0x370A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370A20u;
label_370a20:
    // 0x370a20: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x370a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_370a24:
    // 0x370a24: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x370a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_370a28:
    // 0x370a28: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_370a2c:
    if (ctx->pc == 0x370A2Cu) {
        ctx->pc = 0x370A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A28u;
        // 0x370a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A30u;
        goto label_370a30;
    }
    ctx->pc = 0x370A28u;
    {
        const bool branch_taken_0x370a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x370a28) {
            ctx->pc = 0x370A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370A28u;
            // 0x370a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370A54u;
            goto label_370a54;
        }
    }
    ctx->pc = 0x370A30u;
label_370a30:
    // 0x370a30: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x370a30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370a34:
    // 0x370a34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x370a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_370a38:
    // 0x370a38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x370a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_370a3c:
    // 0x370a3c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370a40:
    // 0x370a40: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370a44:
    // 0x370a44: 0x60f809  jalr        $v1
label_370a48:
    if (ctx->pc == 0x370A48u) {
        ctx->pc = 0x370A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A44u;
        // 0x370a48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A4Cu;
        goto label_370a4c;
    }
    ctx->pc = 0x370A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370A4Cu);
        ctx->pc = 0x370A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A44u;
        // 0x370a48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370A44u, 0x370A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370A4Cu;
label_370a4c:
    // 0x370a4c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370a50:
    // 0x370a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x370a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370a54:
    // 0x370a54: 0xc0dcbe0  jal         func_372F80
label_370a58:
    if (ctx->pc == 0x370A58u) {
        ctx->pc = 0x370A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A54u;
        // 0x370a58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A5Cu;
        goto label_370a5c;
    }
    ctx->pc = 0x370A54u;
    SET_GPR_U32(ctx, 31, 0x370A5Cu);
    ctx->pc = 0x370A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370A54u;
    // 0x370a58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372F80u, 0x370A54u, 0x370A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370A5Cu;
label_370a5c:
    // 0x370a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370a60:
    // 0x370a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370a64:
    // 0x370a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370a68:
    // 0x370a68: 0x3e00008  jr          $ra
label_370a6c:
    if (ctx->pc == 0x370A6Cu) {
        ctx->pc = 0x370A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A68u;
        // 0x370a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A70u;
        goto label_370a70;
    }
    ctx->pc = 0x370A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A68u;
        // 0x370a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370A70u;
label_370a70:
    // 0x370a70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_370a74:
    // 0x370a74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_370a78:
    // 0x370a78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_370a7c:
    // 0x370a7c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370a80:
    // 0x370a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370a84:
    // 0x370a84: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370a84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370a88:
    // 0x370a88: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
label_370a8c:
    if (ctx->pc == 0x370A8Cu) {
        ctx->pc = 0x370A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A88u;
        // 0x370a8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A90u;
        goto label_370a90;
    }
    ctx->pc = 0x370A88u;
    {
        const bool branch_taken_0x370a88 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A88u;
        // 0x370a8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370a88) {
            ctx->pc = 0x370AE4u;
            goto label_370ae4;
        }
    }
    ctx->pc = 0x370A90u;
label_370a90:
    // 0x370a90: 0x2402ff95  addiu       $v0, $zero, -0x6B
    ctx->pc = 0x370a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
label_370a94:
    // 0x370a94: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
label_370a98:
    if (ctx->pc == 0x370A98u) {
        ctx->pc = 0x370A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A94u;
        // 0x370a98: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370A9Cu;
        goto label_370a9c;
    }
    ctx->pc = 0x370A94u;
    {
        const bool branch_taken_0x370a94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x370a94) {
            ctx->pc = 0x370A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370A94u;
            // 0x370a98: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370AB4u;
            goto label_370ab4;
        }
    }
    ctx->pc = 0x370A9Cu;
label_370a9c:
    // 0x370a9c: 0x54c0000c  bnel        $a2, $zero, . + 4 + (0xC << 2)
label_370aa0:
    if (ctx->pc == 0x370AA0u) {
        ctx->pc = 0x370AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370A9Cu;
        // 0x370aa0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AA4u;
        goto label_370aa4;
    }
    ctx->pc = 0x370A9Cu;
    {
        const bool branch_taken_0x370a9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370a9c) {
            ctx->pc = 0x370AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x370A9Cu;
            // 0x370aa0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x370AD0u;
            goto label_370ad0;
        }
    }
    ctx->pc = 0x370AA4u;
label_370aa4:
    // 0x370aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x370aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370aa8:
    // 0x370aa8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x370aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_370aac:
    // 0x370aac: 0x1000000d  b           . + 4 + (0xD << 2)
label_370ab0:
    if (ctx->pc == 0x370AB0u) {
        ctx->pc = 0x370AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AACu;
        // 0x370ab0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AB4u;
        goto label_370ab4;
    }
    ctx->pc = 0x370AACu;
    {
        const bool branch_taken_0x370aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AACu;
        // 0x370ab0: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370aac) {
            ctx->pc = 0x370AE4u;
            goto label_370ae4;
        }
    }
    ctx->pc = 0x370AB4u;
label_370ab4:
    // 0x370ab4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370ab8:
    // 0x370ab8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370abc:
    // 0x370abc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370ac0:
    // 0x370ac0: 0x60f809  jalr        $v1
label_370ac4:
    if (ctx->pc == 0x370AC4u) {
        ctx->pc = 0x370AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC0u;
        // 0x370ac4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AC8u;
        goto label_370ac8;
    }
    ctx->pc = 0x370AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370AC8u);
        ctx->pc = 0x370AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC0u;
        // 0x370ac4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370AC0u, 0x370AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370AC8u;
label_370ac8:
    // 0x370ac8: 0x10000007  b           . + 4 + (0x7 << 2)
label_370acc:
    if (ctx->pc == 0x370ACCu) {
        ctx->pc = 0x370ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC8u;
        // 0x370acc: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AD0u;
        goto label_370ad0;
    }
    ctx->pc = 0x370AC8u;
    {
        const bool branch_taken_0x370ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AC8u;
        // 0x370acc: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370ac8) {
            ctx->pc = 0x370AE8u;
            goto label_370ae8;
        }
    }
    ctx->pc = 0x370AD0u;
label_370ad0:
    // 0x370ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370ad4:
    // 0x370ad4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370ad4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370ad8:
    // 0x370ad8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370adc:
    // 0x370adc: 0x60f809  jalr        $v1
label_370ae0:
    if (ctx->pc == 0x370AE0u) {
        ctx->pc = 0x370AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ADCu;
        // 0x370ae0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AE4u;
        goto label_370ae4;
    }
    ctx->pc = 0x370ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370AE4u);
        ctx->pc = 0x370AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370ADCu;
        // 0x370ae0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370ADCu, 0x370AE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370AE4u;
label_370ae4:
    // 0x370ae4: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x370ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_370ae8:
    // 0x370ae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370aec:
    // 0x370aec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370af0:
    // 0x370af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370af4:
    // 0x370af4: 0x3e00008  jr          $ra
label_370af8:
    if (ctx->pc == 0x370AF8u) {
        ctx->pc = 0x370AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AF4u;
        // 0x370af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370AFCu;
        goto label_370afc;
    }
    ctx->pc = 0x370AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370AF4u;
        // 0x370af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370AFCu;
label_370afc:
    // 0x370afc: 0x0  nop
    ctx->pc = 0x370afcu;
    // NOP
}
