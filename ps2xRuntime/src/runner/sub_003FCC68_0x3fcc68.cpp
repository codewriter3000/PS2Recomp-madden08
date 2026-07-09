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

// Function: sub_003FCC68
// Address: 0x3fcc68 - 0x3fcdd8
void sub_003FCC68_0x3fcc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FCC68_0x3fcc68");
#endif

    switch (ctx->pc) {
        case 0x3fccb0u: goto label_3fccb0;
        case 0x3fccccu: goto label_3fcccc;
        case 0x3fcce8u: goto label_3fcce8;
        case 0x3fcd04u: goto label_3fcd04;
        case 0x3fcd1cu: goto label_3fcd1c;
        case 0x3fcd38u: goto label_3fcd38;
        case 0x3fcd50u: goto label_3fcd50;
        case 0x3fcd68u: goto label_3fcd68;
        case 0x3fcd8cu: goto label_3fcd8c;
        case 0x3fcda4u: goto label_3fcda4;
        default: break;
    }

    ctx->pc = 0x3fcc68u;

    // 0x3fcc68: 0x27bdfbc0  addiu       $sp, $sp, -0x440
    ctx->pc = 0x3fcc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966208));
    // 0x3fcc6c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fcc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fcc70: 0x7fb00430  sq          $s0, 0x430($sp)
    ctx->pc = 0x3fcc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 16));
    // 0x3fcc74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3fcc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fcc78: 0x7fb20410  sq          $s2, 0x410($sp)
    ctx->pc = 0x3fcc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 18));
    // 0x3fcc7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fcc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcc80: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x3fcc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
    // 0x3fcc84: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x3fcc84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fcc88: 0x7fb10420  sq          $s1, 0x420($sp)
    ctx->pc = 0x3fcc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 17));
    // 0x3fcc8c: 0x8e514e44  lw          $s1, 0x4E44($s2)
    ctx->pc = 0x3fcc8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20036)));
    // 0x3fcc90: 0x52230001  beql        $s1, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3FCC90u;
    {
        const bool branch_taken_0x3fcc90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x3fcc90) {
            ctx->pc = 0x3FCC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FCC90u;
            // 0x3fcc94: 0x8e514e24  lw          $s1, 0x4E24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20004)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FCC98u;
            goto label_3fcc98;
        }
    }
    ctx->pc = 0x3FCC98u;
label_3fcc98:
    // 0x3fcc98: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fcc98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fcc9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fcc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcca0: 0x24e727f8  addiu       $a3, $a3, 0x27F8
    ctx->pc = 0x3fcca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10232));
    // 0x3fcca4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3fcca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3fcca8: 0xc0ff10e  jal         func_3FC438
    ctx->pc = 0x3FCCA8u;
    SET_GPR_U32(ctx, 31, 0x3FCCB0u);
    ctx->pc = 0x3FCCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCCA8u;
    // 0x3fccac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC438u, 0x3FCCA8u, 0x3FCCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCCB0u;
label_3fccb0:
    // 0x3fccb0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fccb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fccb4: 0x3407ccac  ori         $a3, $zero, 0xCCAC
    ctx->pc = 0x3fccb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52396);
    // 0x3fccb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fccb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fccbc: 0x24c62800  addiu       $a2, $a2, 0x2800
    ctx->pc = 0x3fccbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10240));
    // 0x3fccc0: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x3fccc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x3fccc4: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCCC4u;
    SET_GPR_U32(ctx, 31, 0x3FCCCCu);
    ctx->pc = 0x3FCCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCCC4u;
    // 0x3fccc8: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCCC4u, 0x3FCCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCCCCu;
label_3fcccc:
    // 0x3fcccc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fccccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fccd0: 0x3407cdec  ori         $a3, $zero, 0xCDEC
    ctx->pc = 0x3fccd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52716);
    // 0x3fccd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fccd8: 0x24c62808  addiu       $a2, $a2, 0x2808
    ctx->pc = 0x3fccd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10248));
    // 0x3fccdc: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x3fccdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x3fcce0: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCCE0u;
    SET_GPR_U32(ctx, 31, 0x3FCCE8u);
    ctx->pc = 0x3FCCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCCE0u;
    // 0x3fcce4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCCE0u, 0x3FCCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCCE8u;
label_3fcce8:
    // 0x3fcce8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fccec: 0x3407cdac  ori         $a3, $zero, 0xCDAC
    ctx->pc = 0x3fccecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52652);
    // 0x3fccf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fccf4: 0x24c62810  addiu       $a2, $a2, 0x2810
    ctx->pc = 0x3fccf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10256));
    // 0x3fccf8: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x3fccf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x3fccfc: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCCFCu;
    SET_GPR_U32(ctx, 31, 0x3FCD04u);
    ctx->pc = 0x3FCD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCCFCu;
    // 0x3fcd00: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCCFCu, 0x3FCD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCD04u;
label_3fcd04:
    // 0x3fcd04: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcd04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fcd08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3fcd0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd10: 0x24c62818  addiu       $a2, $a2, 0x2818
    ctx->pc = 0x3fcd10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10264));
    // 0x3fcd14: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCD14u;
    SET_GPR_U32(ctx, 31, 0x3FCD1Cu);
    ctx->pc = 0x3FCD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCD14u;
    // 0x3fcd18: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCD14u, 0x3FCD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCD1Cu;
label_3fcd1c:
    // 0x3fcd1c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fcd20: 0x3407cdfc  ori         $a3, $zero, 0xCDFC
    ctx->pc = 0x3fcd20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52732);
    // 0x3fcd24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd28: 0x24c62820  addiu       $a2, $a2, 0x2820
    ctx->pc = 0x3fcd28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10272));
    // 0x3fcd2c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x3fcd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x3fcd30: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCD30u;
    SET_GPR_U32(ctx, 31, 0x3FCD38u);
    ctx->pc = 0x3FCD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCD30u;
    // 0x3fcd34: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCD30u, 0x3FCD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCD38u;
label_3fcd38:
    // 0x3fcd38: 0x8e474e34  lw          $a3, 0x4E34($s2)
    ctx->pc = 0x3fcd38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20020)));
    // 0x3fcd3c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fcd40: 0x24c62828  addiu       $a2, $a2, 0x2828
    ctx->pc = 0x3fcd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10280));
    // 0x3fcd44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd48: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCD48u;
    SET_GPR_U32(ctx, 31, 0x3FCD50u);
    ctx->pc = 0x3FCD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCD48u;
    // 0x3fcd4c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCD48u, 0x3FCD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCD50u;
label_3fcd50:
    // 0x3fcd50: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fcd50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fcd54: 0x8e474e30  lw          $a3, 0x4E30($s2)
    ctx->pc = 0x3fcd54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20016)));
    // 0x3fcd58: 0x24c62830  addiu       $a2, $a2, 0x2830
    ctx->pc = 0x3fcd58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10288));
    // 0x3fcd5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd60: 0xc0ff08e  jal         func_3FC238
    ctx->pc = 0x3FCD60u;
    SET_GPR_U32(ctx, 31, 0x3FCD68u);
    ctx->pc = 0x3FCD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCD60u;
    // 0x3fcd64: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC238u, 0x3FCD60u, 0x3FCD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCD68u;
label_3fcd68:
    // 0x3fcd68: 0x82424d2c  lb          $v0, 0x4D2C($s2)
    ctx->pc = 0x3fcd68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 19756)));
    // 0x3fcd6c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FCD6Cu;
    {
        const bool branch_taken_0x3fcd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCD6Cu;
        // 0x3fcd70: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcd6c) {
            ctx->pc = 0x3FCD8Cu;
            goto label_3fcd8c;
        }
    }
    ctx->pc = 0x3FCD74u;
    // 0x3fcd74: 0x3407cd2c  ori         $a3, $zero, 0xCD2C
    ctx->pc = 0x3fcd74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52524);
    // 0x3fcd78: 0x24c62838  addiu       $a2, $a2, 0x2838
    ctx->pc = 0x3fcd78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10296));
    // 0x3fcd7c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x3fcd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x3fcd80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3fcd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd84: 0xc0ff0c4  jal         func_3FC310
    ctx->pc = 0x3FCD84u;
    SET_GPR_U32(ctx, 31, 0x3FCD8Cu);
    ctx->pc = 0x3FCD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCD84u;
    // 0x3fcd88: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC310u, 0x3FCD84u, 0x3FCD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCD8Cu;
label_3fcd8c:
    // 0x3fcd8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3fcd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fcd90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fcd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fcd94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fcd98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcd9c: 0xc0fe48e  jal         func_3F9238
    ctx->pc = 0x3FCD9Cu;
    SET_GPR_U32(ctx, 31, 0x3FCDA4u);
    ctx->pc = 0x3FCDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCD9Cu;
    // 0x3fcda0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9238u, 0x3FCD9Cu, 0x3FCDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCDA4u;
label_3fcda4:
    // 0x3fcda4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FCDA4u;
    {
        const bool branch_taken_0x3fcda4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FCDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCDA4u;
        // 0x3fcda8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcda4) {
            ctx->pc = 0x3FCDB8u;
            goto label_3fcdb8;
        }
    }
    ctx->pc = 0x3FCDACu;
    // 0x3fcdac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fcdacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcdb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FCDB0u;
    {
        const bool branch_taken_0x3fcdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCDB0u;
        // 0x3fcdb4: 0xae434ebc  sw          $v1, 0x4EBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcdb0) {
            ctx->pc = 0x3FCDBCu;
            goto label_3fcdbc;
        }
    }
    ctx->pc = 0x3FCDB8u;
label_3fcdb8:
    // 0x3fcdb8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fcdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fcdbc:
    // 0x3fcdbc: 0x7bb00430  lq          $s0, 0x430($sp)
    ctx->pc = 0x3fcdbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x3fcdc0: 0x7bb10420  lq          $s1, 0x420($sp)
    ctx->pc = 0x3fcdc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x3fcdc4: 0x7bb20410  lq          $s2, 0x410($sp)
    ctx->pc = 0x3fcdc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x3fcdc8: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x3fcdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x3fcdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FCDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCDCCu;
        // 0x3fcdd0: 0x27bd0440  addiu       $sp, $sp, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FCDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FCDD4u;
    // 0x3fcdd4: 0x0  nop
    ctx->pc = 0x3fcdd4u;
    // NOP
}
