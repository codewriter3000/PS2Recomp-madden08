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

// Function: sub_00403AD0
// Address: 0x403ad0 - 0x403d00
void sub_00403AD0_0x403ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00403AD0_0x403ad0");
#endif

    switch (ctx->pc) {
        case 0x403b10u: goto label_403b10;
        case 0x403b2cu: goto label_403b2c;
        case 0x403b40u: goto label_403b40;
        case 0x403b5cu: goto label_403b5c;
        case 0x403b84u: goto label_403b84;
        case 0x403b9cu: goto label_403b9c;
        case 0x403bbcu: goto label_403bbc;
        case 0x403be8u: goto label_403be8;
        case 0x403c0cu: goto label_403c0c;
        case 0x403c20u: goto label_403c20;
        case 0x403c30u: goto label_403c30;
        case 0x403c4cu: goto label_403c4c;
        case 0x403c64u: goto label_403c64;
        case 0x403c70u: goto label_403c70;
        case 0x403c88u: goto label_403c88;
        case 0x403c94u: goto label_403c94;
        case 0x403cb4u: goto label_403cb4;
        case 0x403cc4u: goto label_403cc4;
        case 0x403cd8u: goto label_403cd8;
        default: break;
    }

    ctx->pc = 0x403ad0u;

    // 0x403ad0: 0x27bdf9a0  addiu       $sp, $sp, -0x660
    ctx->pc = 0x403ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965664));
    // 0x403ad4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x403ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x403ad8: 0x7fb00650  sq          $s0, 0x650($sp)
    ctx->pc = 0x403ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 16));
    // 0x403adc: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x403adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x403ae0: 0x7fb10640  sq          $s1, 0x640($sp)
    ctx->pc = 0x403ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 17));
    // 0x403ae4: 0x7fb40610  sq          $s4, 0x610($sp)
    ctx->pc = 0x403ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 20));
    // 0x403ae8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x403ae8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403aec: 0x7fb20630  sq          $s2, 0x630($sp)
    ctx->pc = 0x403aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 18));
    // 0x403af0: 0x24543298  addiu       $s4, $v0, 0x3298
    ctx->pc = 0x403af0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 12952));
    // 0x403af4: 0x7fb30620  sq          $s3, 0x620($sp)
    ctx->pc = 0x403af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 19));
    // 0x403af8: 0x263002dc  addiu       $s0, $s1, 0x2DC
    ctx->pc = 0x403af8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 732));
    // 0x403afc: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x403afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x403b00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b04: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x403b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b08: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x403B08u;
    SET_GPR_U32(ctx, 31, 0x403B10u);
    ctx->pc = 0x403B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403B08u;
    // 0x403b0c: 0x8e2704e4  lw          $a3, 0x4E4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x403B08u, 0x403B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403B10u;
label_403b10:
    // 0x403b10: 0x8e2701b8  lw          $a3, 0x1B8($s1)
    ctx->pc = 0x403b10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x403b14: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x403B14u;
    {
        const bool branch_taken_0x403b14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x403B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403B14u;
        // 0x403b18: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403b14) {
            ctx->pc = 0x403B2Cu;
            goto label_403b2c;
        }
    }
    ctx->pc = 0x403B1Cu;
    // 0x403b1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b20: 0x24c632a0  addiu       $a2, $a2, 0x32A0
    ctx->pc = 0x403b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12960));
    // 0x403b24: 0xc0f7518  jal         func_3DD460
    ctx->pc = 0x403B24u;
    SET_GPR_U32(ctx, 31, 0x403B2Cu);
    ctx->pc = 0x403B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403B24u;
    // 0x403b28: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD460u, 0x403B24u, 0x403B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403B2Cu;
label_403b2c:
    // 0x403b2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b30: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x403b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x403b34: 0x2626045c  addiu       $a2, $s1, 0x45C
    ctx->pc = 0x403b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1116));
    // 0x403b38: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x403B38u;
    SET_GPR_U32(ctx, 31, 0x403B40u);
    ctx->pc = 0x403B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403B38u;
    // 0x403b3c: 0x3c130010  lui         $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x403B38u, 0x403B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403B40u;
label_403b40:
    // 0x403b40: 0x822302dc  lb          $v1, 0x2DC($s1)
    ctx->pc = 0x403b40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 732)));
    // 0x403b44: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x403B44u;
    {
        const bool branch_taken_0x403b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x403B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403B44u;
        // 0x403b48: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403b44) {
            ctx->pc = 0x403B5Cu;
            goto label_403b5c;
        }
    }
    ctx->pc = 0x403B4Cu;
    // 0x403b4c: 0x26663290  addiu       $a2, $s3, 0x3290
    ctx->pc = 0x403b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 12944));
    // 0x403b50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b54: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x403B54u;
    SET_GPR_U32(ctx, 31, 0x403B5Cu);
    ctx->pc = 0x403B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403B54u;
    // 0x403b58: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403B54u, 0x403B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403B5Cu;
label_403b5c:
    // 0x403b5c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x403b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x403b60: 0x822401dc  lb          $a0, 0x1DC($s1)
    ctx->pc = 0x403b60u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 476)));
    // 0x403b64: 0x944332b0  lhu         $v1, 0x32B0($v0)
    ctx->pc = 0x403b64u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x1032B0u));
    // 0x403b68: 0x27b00500  addiu       $s0, $sp, 0x500
    ctx->pc = 0x403b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x403b6c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x403B6Cu;
    {
        const bool branch_taken_0x403b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x403B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403B6Cu;
        // 0x403b70: 0xa7a30500  sh          $v1, 0x500($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 1280), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403b6c) {
            ctx->pc = 0x403B84u;
            goto label_403b84;
        }
    }
    ctx->pc = 0x403B74u;
    // 0x403b74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x403b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b78: 0x262501dc  addiu       $a1, $s1, 0x1DC
    ctx->pc = 0x403b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 476));
    // 0x403b7c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x403B7Cu;
    SET_GPR_U32(ctx, 31, 0x403B84u);
    ctx->pc = 0x403B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403B7Cu;
    // 0x403b80: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x403B7Cu, 0x403B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403B84u;
label_403b84:
    // 0x403b84: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x403b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x403b88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x403b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b8c: 0x24c63280  addiu       $a2, $a2, 0x3280
    ctx->pc = 0x403b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12928));
    // 0x403b90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403b94: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x403B94u;
    SET_GPR_U32(ctx, 31, 0x403B9Cu);
    ctx->pc = 0x403B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403B94u;
    // 0x403b98: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403B94u, 0x403B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403B9Cu;
label_403b9c:
    // 0x403b9c: 0x822303dc  lb          $v1, 0x3DC($s1)
    ctx->pc = 0x403b9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 988)));
    // 0x403ba0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x403BA0u;
    {
        const bool branch_taken_0x403ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x403BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403BA0u;
        // 0x403ba4: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403ba0) {
            ctx->pc = 0x403BBCu;
            goto label_403bbc;
        }
    }
    ctx->pc = 0x403BA8u;
    // 0x403ba8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403bac: 0x24c63288  addiu       $a2, $a2, 0x3288
    ctx->pc = 0x403bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12936));
    // 0x403bb0: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x403bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x403bb4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x403BB4u;
    SET_GPR_U32(ctx, 31, 0x403BBCu);
    ctx->pc = 0x403BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403BB4u;
    // 0x403bb8: 0x262703dc  addiu       $a3, $s1, 0x3DC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 988));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403BB4u, 0x403BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403BBCu;
label_403bbc:
    // 0x403bbc: 0x8e2304e0  lw          $v1, 0x4E0($s1)
    ctx->pc = 0x403bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1248)));
    // 0x403bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x403bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x403bc4: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x403BC4u;
    {
        const bool branch_taken_0x403bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x403bc4) {
            ctx->pc = 0x403BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403BC4u;
            // 0x403bc8: 0x8e2204dc  lw          $v0, 0x4DC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403BECu;
            goto label_403bec;
        }
    }
    ctx->pc = 0x403BCCu;
    // 0x403bcc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x403bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x403bd0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x403bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x403bd4: 0x24c63228  addiu       $a2, $a2, 0x3228
    ctx->pc = 0x403bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12840));
    // 0x403bd8: 0x24e732b8  addiu       $a3, $a3, 0x32B8
    ctx->pc = 0x403bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12984));
    // 0x403bdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403be0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x403BE0u;
    SET_GPR_U32(ctx, 31, 0x403BE8u);
    ctx->pc = 0x403BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403BE0u;
    // 0x403be4: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403BE0u, 0x403BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403BE8u;
label_403be8:
    // 0x403be8: 0x8e2204dc  lw          $v0, 0x4DC($s1)
    ctx->pc = 0x403be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1244)));
label_403bec:
    // 0x403bec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x403BECu;
    {
        const bool branch_taken_0x403bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x403BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403BECu;
        // 0x403bf0: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403bec) {
            ctx->pc = 0x403C0Cu;
            goto label_403c0c;
        }
    }
    ctx->pc = 0x403BF4u;
    // 0x403bf4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x403bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x403bf8: 0x24c63228  addiu       $a2, $a2, 0x3228
    ctx->pc = 0x403bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12840));
    // 0x403bfc: 0x24e732c0  addiu       $a3, $a3, 0x32C0
    ctx->pc = 0x403bfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12992));
    // 0x403c00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c04: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x403C04u;
    SET_GPR_U32(ctx, 31, 0x403C0Cu);
    ctx->pc = 0x403C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C04u;
    // 0x403c08: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403C04u, 0x403C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C0Cu;
label_403c0c:
    // 0x403c0c: 0x27b20200  addiu       $s2, $sp, 0x200
    ctx->pc = 0x403c0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x403c10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x403c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x403c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c18: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x403C18u;
    SET_GPR_U32(ctx, 31, 0x403C20u);
    ctx->pc = 0x403C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C18u;
    // 0x403c1c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x403C18u, 0x403C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C20u;
label_403c20:
    // 0x403c20: 0x26733290  addiu       $s3, $s3, 0x3290
    ctx->pc = 0x403c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12944));
    // 0x403c24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c28: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x403C28u;
    SET_GPR_U32(ctx, 31, 0x403C30u);
    ctx->pc = 0x403C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C28u;
    // 0x403c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x403C28u, 0x403C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C30u;
label_403c30:
    // 0x403c30: 0x27b00400  addiu       $s0, $sp, 0x400
    ctx->pc = 0x403c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
    // 0x403c34: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x403c34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x403c38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c3c: 0x24e73190  addiu       $a3, $a3, 0x3190
    ctx->pc = 0x403c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12688));
    // 0x403c40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x403c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c44: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x403C44u;
    SET_GPR_U32(ctx, 31, 0x403C4Cu);
    ctx->pc = 0x403C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C44u;
    // 0x403c48: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x403C44u, 0x403C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C4Cu;
label_403c4c:
    // 0x403c4c: 0x83a30400  lb          $v1, 0x400($sp)
    ctx->pc = 0x403c4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x403c50: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x403C50u;
    {
        const bool branch_taken_0x403c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x403C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403C50u;
        // 0x403c54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403c50) {
            ctx->pc = 0x403C68u;
            goto label_403c68;
        }
    }
    ctx->pc = 0x403C58u;
    // 0x403c58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x403c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c5c: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x403C5Cu;
    SET_GPR_U32(ctx, 31, 0x403C64u);
    ctx->pc = 0x403C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C5Cu;
    // 0x403c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x403C5Cu, 0x403C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C64u;
label_403c64:
    // 0x403c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x403c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_403c68:
    // 0x403c68: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x403C68u;
    SET_GPR_U32(ctx, 31, 0x403C70u);
    ctx->pc = 0x403C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C68u;
    // 0x403c6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x403C68u, 0x403C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C70u;
label_403c70:
    // 0x403c70: 0x26340dfc  addiu       $s4, $s1, 0xDFC
    ctx->pc = 0x403c70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 3580));
    // 0x403c74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x403c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c78: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x403c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x403c7c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x403c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c80: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x403C80u;
    SET_GPR_U32(ctx, 31, 0x403C88u);
    ctx->pc = 0x403C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C80u;
    // 0x403c84: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x403C80u, 0x403C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C88u;
label_403c88:
    // 0x403c88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x403c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403c8c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x403C8Cu;
    SET_GPR_U32(ctx, 31, 0x403C94u);
    ctx->pc = 0x403C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403C8Cu;
    // 0x403c90: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x403C8Cu, 0x403C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403C94u;
label_403c94:
    // 0x403c94: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x403C94u;
    {
        const bool branch_taken_0x403c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x403C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403C94u;
        // 0x403c98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403c94) {
            ctx->pc = 0x403CB8u;
            goto label_403cb8;
        }
    }
    ctx->pc = 0x403C9Cu;
    // 0x403c9c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x403c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x403ca0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x403ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403ca4: 0x24c632c8  addiu       $a2, $a2, 0x32C8
    ctx->pc = 0x403ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13000));
    // 0x403ca8: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x403ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x403cac: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x403CACu;
    SET_GPR_U32(ctx, 31, 0x403CB4u);
    ctx->pc = 0x403CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403CACu;
    // 0x403cb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x403CACu, 0x403CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403CB4u;
label_403cb4:
    // 0x403cb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x403cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_403cb8:
    // 0x403cb8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x403cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403cbc: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x403CBCu;
    SET_GPR_U32(ctx, 31, 0x403CC4u);
    ctx->pc = 0x403CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403CBCu;
    // 0x403cc0: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x403CBCu, 0x403CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403CC4u;
label_403cc4:
    // 0x403cc4: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x403cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x403cc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x403cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403ccc: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x403cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x403cd0: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x403CD0u;
    SET_GPR_U32(ctx, 31, 0x403CD8u);
    ctx->pc = 0x403CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403CD0u;
    // 0x403cd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x403CD0u, 0x403CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403CD8u;
label_403cd8:
    // 0x403cd8: 0xae2004e8  sw          $zero, 0x4E8($s1)
    ctx->pc = 0x403cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1256), GPR_U32(ctx, 0));
    // 0x403cdc: 0x7bb00650  lq          $s0, 0x650($sp)
    ctx->pc = 0x403cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x403ce0: 0x7bb10640  lq          $s1, 0x640($sp)
    ctx->pc = 0x403ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x403ce4: 0x7bb20630  lq          $s2, 0x630($sp)
    ctx->pc = 0x403ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x403ce8: 0x7bb30620  lq          $s3, 0x620($sp)
    ctx->pc = 0x403ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x403cec: 0x7bb40610  lq          $s4, 0x610($sp)
    ctx->pc = 0x403cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x403cf0: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x403cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x403cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x403CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403CF4u;
        // 0x403cf8: 0x27bd0660  addiu       $sp, $sp, 0x660 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1632));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403CFCu;
    // 0x403cfc: 0x0  nop
    ctx->pc = 0x403cfcu;
    // NOP
}
