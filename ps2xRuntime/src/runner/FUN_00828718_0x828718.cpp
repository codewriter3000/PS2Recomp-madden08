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

// Function: FUN_00828718
// Address: 0x828718 - 0x8287e0
void FUN_00828718_0x828718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00828718_0x828718");
#endif

    switch (ctx->pc) {
        case 0x828730u: goto label_828730;
        case 0x828798u: goto label_828798;
        default: break;
    }

    ctx->pc = 0x828718u;

    // 0x828718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x828718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x82871c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x828720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x828724: 0xac820828  sw          $v0, 0x828($a0)
    ctx->pc = 0x828724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2088), GPR_U32(ctx, 2));
    // 0x828728: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x828728u;
    SET_GPR_U32(ctx, 31, 0x828730u);
    ctx->pc = 0x82872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828728u;
    // 0x82872c: 0xac8001c0  sw          $zero, 0x1C0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x828728u, 0x828730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828730u;
label_828730:
    // 0x828730: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x828730u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x828734: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x828734u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x828738: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x828738u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x82873c: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x82873cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x828740: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x828740u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x828744: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x828744u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x828748: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x828748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82874c: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82874cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x828750: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x828750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x828754: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x828754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x828758: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x828758u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3));
    // 0x82875c: 0x34a5b400  ori         $a1, $a1, 0xB400
    ctx->pc = 0x82875cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46080);
    // 0x828760: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x828760u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0));
    // 0x828764: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x828764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x828768: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x828768u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0));
    // 0x82876c: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x82876cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x828770: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x828770u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x828774: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x828774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x828778: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x828778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x82877c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x82877cu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u));
    // 0x828780: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x828780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x828784: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x828784u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x828788: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x828788u;
    {
        const bool branch_taken_0x828788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828788u;
        // 0x82878c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828788) {
            ctx->pc = 0x82879Cu;
            goto label_82879c;
        }
    }
    ctx->pc = 0x828790u;
    // 0x828790: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x828790u;
    SET_GPR_U32(ctx, 31, 0x828798u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x828790u, 0x828798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828798u;
label_828798:
    // 0x828798: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x828798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82879c:
    // 0x82879c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82879cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8287a0: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x8287a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x8287a4: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x8287a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x8287a8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8287a8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x8287ac: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8287acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8287b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x8287b0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x8287b4: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x8287b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x8287b8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x8287b8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x8287bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8287bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8287c0: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8287c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8287c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x8287c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x8287c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8287c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8287cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8287ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8287d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8287d0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x8287d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8287d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8287d8: 0x8211c54  j           func_847150
    ctx->pc = 0x8287D8u;
    ctx->pc = 0x8287DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8287D8u;
    // 0x8287dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847150u;
    FUN_00847150_0x847150(rdram, ctx, runtime); return;
    ctx->pc = 0x8287E0u;
}
